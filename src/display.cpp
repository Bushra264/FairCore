
#include "faircore.hpp"

// GANTT CHART HELPER

void addSegment(vector<Gantt>& chart, string name,
                int start, int end)
{
    if (start >= end)
        return;

    if (!chart.empty() &&
        chart.back().name == name &&
        chart.back().end == start)
    {
        chart.back().end = end;
    }
    else
    {
        chart.push_back({name, start, end});
    }
}

void showGantt(const vector<Gantt>& chart)
{
    cout << "\n========== GANTT CHART ==========\n\n";

    if (chart.empty())
        return;

    int width = 10;

    for (auto g : chart)
        width = max(width, (int)g.name.size() + 2);

    for (auto g : chart)
    {
        cout << "+";
        for (int i = 0; i < width; i++)
            cout << "-";
    }
    cout << "+\n";

    for (auto g : chart)
    {
        int left = (width - (int)g.name.size()) / 2;
        int right = width - (int)g.name.size() - left;

        cout << "|" << string(left, ' ')
             << g.name << string(right, ' ');
    }
    cout << "|\n";

    for (auto g : chart)
    {
        cout << "+";
        for (int i = 0; i < width; i++)
            cout << "-";
    }
    cout << "+\n";

    cout << chart[0].start;

    for (auto g : chart)
        cout << setw(width + 1) << g.end;

    cout << "\n";
}

// PROCESS RESULTS

void showResults(const vector<Process>& p)
{
    cout << "\n================ PROCESS RESULTS ================\n";

    cout << left
         << setw(8) << "PID"
         << setw(8) << "AT"
         << setw(8) << "BT"
         << setw(8) << "CT"
         << setw(8) << "TAT"
         << setw(8) << "WT"
         << setw(8) << "RT" << endl;

    cout << string(56, '-') << endl;

    double totalTAT = 0;
    double totalWT = 0;

    for (auto x : p)
    {
        cout << left
             << setw(8) << x.pid
             << setw(8) << x.at
             << setw(8) << x.bt
             << setw(8) << x.ct
             << setw(8) << x.tat
             << setw(8) << x.wt
             << setw(8) << x.rt << endl;

        totalTAT += x.tat;
        totalWT += x.wt;
    }

    cout << string(56, '-') << endl;

    cout << fixed << setprecision(2);

    cout << "Average Turnaround Time: "
         << totalTAT / p.size() << endl;

    cout << "Average Waiting Time: "
         << totalWT / p.size() << endl;
}

// CPU UTILIZATION AND THROUGHPUT

void showPerformance(const vector<Process>& p)
{
    int busyTime = 0;
    int finishTime = 0;

    for (auto x : p)
    {
        busyTime += x.bt;
        finishTime = max(finishTime, x.ct);
    }

    cout << fixed << setprecision(2);

    if (finishTime == 0)
        return;

    double utilization =
        (double)busyTime / finishTime * 100.0;

    double throughput =
        (double)p.size() / finishTime;

    cout << "\nCPU Utilization: " << utilization << "%\n";
    cout << "Throughput: " << throughput
         << " processes per time unit\n";
}

// STARVATION DETECTION

void starvationDetection(const vector<Process>& p)
{
    cout << "\n========== STARVATION DETECTION ==========\n";

    int threshold = getNumber(
        "Enter waiting-time threshold: ", 0
    );

    bool found = false;

    for (auto x : p)
    {
        if (x.wt > threshold)
        {
            cout << "WARNING: P" << x.pid
                 << " exceeded the threshold. WT = "
                 << x.wt << endl;

            found = true;
        }
    }

    if (!found)
        cout << "No process exceeded the threshold.\n";
}

// DISPLAY COMPLETE OUTPUT

void displayOutput(const Result& r, bool askThreshold)
{
    cout << "\n\n========== " << r.name << " ==========\n";

    showGantt(r.chart);
    showResults(r.processes);
    showPerformance(r.processes);

    if (askThreshold)
        starvationDetection(r.processes);
}
