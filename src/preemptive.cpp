#include "faircore.hpp"

// Select the next process according to the scheduling algorithm.
int selectProcess(const vector<Process>& processes, int mode, int time)
{
    int selected = -1;

    for (int i = 0; i < processes.size(); i++)
    {
        if (processes[i].at > time || processes[i].remaining <= 0)
            continue;

        if (selected == -1)
            selected = i;
        else if (mode == 1 &&
                 processes[i].remaining < processes[selected].remaining)
            selected = i;
        else if (mode == 2 &&
                 processes[i].priority < processes[selected].priority)
            selected = i;
    }

    return selected;
}

// Run one process for one time unit.
void runProcess(Process& process, int time)
{
    if (process.firstStart == -1)
        process.firstStart = time;

    process.remaining--;

    if (process.remaining == 0)
    {
        process.ct = time + 1;
        process.tat = process.ct - process.at;
        process.wt = process.tat - process.bt;
        process.rt = process.firstStart - process.at;
    }
}

// Perform preemptive scheduling.
Result preemptive(vector<Process> p, int mode)
{
    Result result;
    result.name = (mode == 1) ? "SRTF" : "Preemptive Priority";

    for (Process& process : p)
        process.remaining = process.bt;

    int completed = 0;
    int time = 0;
    int previous = -1;
    int n = p.size();

    while (completed < n)
    {
        int selected = selectProcess(p, mode, time);

        if (selected == -1)
        {
            addSegment(result.chart, "Idle", time, time + 1);
            previous = -1;
            time++;
            continue;
        }

        if (previous != selected)
            addSegment(result.chart, "P" + to_string(p[selected].pid),
                       time, time + 1);
        else
            result.chart.back().end++;

        runProcess(p[selected], time);

        if (p[selected].remaining == 0)
            completed++;

        previous = selected;
        time++;
    }

    result.processes = p;
    return result;
}