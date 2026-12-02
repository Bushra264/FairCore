
#include "faircore.hpp"

// NON-PREEMPTIVE SCHEDULING
// mode 1 = FCFS
// mode 2 = SJF
// mode 3 = Priority
// mode 4 = Priority with Aging

Result nonPreemptive(vector<Process> p, int mode,
                     int agingAmount,
                     int agingInterval)
{
    prepareProcesses(p);

    Result r;
    r.processes = p;

    if (mode == 1)
        r.name = "FCFS SCHEDULING";
    else if (mode == 2)
        r.name = "SJF SCHEDULING";
    else if (mode == 3)
        r.name = "NON-PREEMPTIVE PRIORITY";
    else
        r.name = "PRIORITY WITH AGING";

    vector<bool> done(p.size(), false);

    int completed = 0;
    int time = 0;

    while (completed < (int)p.size())
    {
        int selected = -1;

        for (int i = 0; i < (int)p.size(); i++)
        {
            if (done[i] || p[i].at > time)
                continue;

            if (selected == -1)
            {
                selected = i;
                continue;
            }

            bool better = false;

            if (mode == 1)
            {
                if (p[i].at < p[selected].at ||
                    (p[i].at == p[selected].at &&
                     p[i].pid < p[selected].pid))
                    better = true;
            }
            else if (mode == 2)
            {
                if (p[i].bt < p[selected].bt ||
                    (p[i].bt == p[selected].bt &&
                     (p[i].at < p[selected].at ||
                      (p[i].at == p[selected].at &&
                       p[i].pid < p[selected].pid))))
                    better = true;
            }
            else
            {
                int priority1 = p[i].priority;
                int priority2 = p[selected].priority;

                if (mode == 4)
                {
                    int wait1 = time - p[i].at;
                    int wait2 = time - p[selected].at;

                    priority1 = max(0,
                        priority1 -
                        (wait1 / agingInterval) * agingAmount);

                    priority2 = max(0,
                        priority2 -
                        (wait2 / agingInterval) * agingAmount);
                }

                if (priority1 < priority2 ||
                    (priority1 == priority2 &&
                     (p[i].at < p[selected].at ||
                      (p[i].at == p[selected].at &&
                       p[i].pid < p[selected].pid))))
                    better = true;
            }

            if (better)
                selected = i;
        }

        if (selected == -1)
        {
            int nextTime = numeric_limits<int>::max();

            for (int i = 0; i < (int)p.size(); i++)
            {
                if (!done[i])
                    nextTime = min(nextTime, p[i].at);
            }

            addSegment(r.chart, "IDLE", time, nextTime);
            time = nextTime;
            continue;
        }

        int start = time;

        p[selected].firstStart = start;
        time += p[selected].bt;

        p[selected].ct = time;
        p[selected].tat = p[selected].ct - p[selected].at;
        p[selected].wt = p[selected].tat - p[selected].bt;
        p[selected].rt = start - p[selected].at;

        addSegment(r.chart,
                   "P" + to_string(p[selected].pid),
                   start, time);

        done[selected] = true;
        completed++;
    }

    r.processes = p;
    return r;
}

// ROUND ROBIN SCHEDULING

Result roundRobin(vector<Process> p, int quantum)
{
    prepareProcesses(p);

    Result r;
    r.name = "ROUND ROBIN SCHEDULING";

    vector<int> order(p.size());

    for (int i = 0; i < (int)p.size(); i++)
        order[i] = i;

    sort(order.begin(), order.end(), [&](int a, int b)
    {
        if (p[a].at != p[b].at)
            return p[a].at < p[b].at;

        return p[a].pid < p[b].pid;
    });

    queue<int> ready;

    int time = 0;
    int next = 0;
    int completed = 0;

    while (completed < (int)p.size())
    {
        if (ready.empty())
        {
            if (next < (int)p.size() &&
                time < p[order[next]].at)
            {
                addSegment(r.chart, "IDLE",
                           time, p[order[next]].at);

                time = p[order[next]].at;
            }

            while (next < (int)p.size() &&
                   p[order[next]].at <= time)
            {
                ready.push(order[next]);
                next++;
            }
        }

        if (ready.empty())
            continue;

        int i = ready.front();
        ready.pop();

        if (p[i].firstStart == -1)
            p[i].firstStart = time;

        int runTime = min(quantum, p[i].remaining);

        int start = time;

        time += runTime;
        p[i].remaining -= runTime;

        addSegment(r.chart,
                   "P" + to_string(p[i].pid),
                   start, time);

        // New arrivals join before the unfinished process.
        while (next < (int)p.size() &&
               p[order[next]].at <= time)
        {
            ready.push(order[next]);
            next++;
        }

        if (p[i].remaining > 0)
        {
            ready.push(i);
        }
        else
        {
            p[i].ct = time;
            p[i].tat = p[i].ct - p[i].at;
            p[i].wt = p[i].tat - p[i].bt;
            p[i].rt = p[i].firstStart - p[i].at;

            completed++;
        }
    }

    r.processes = p;
    return r;
}
