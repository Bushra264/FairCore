
#include "faircore.hpp"

namespace
{
    constexpr int DEFAULT_TIME_QUANTUM = 2;
}

// Calculate average waiting time.
double averageWT(const vector<Process>& processes)
{
    double total_waiting_time = 0;

    for (const Process& process : processes)
        total_waiting_time += process.wt;

    if (processes.empty())
        return 0;

    return total_waiting_time / processes.size();
}

// Calculate average turnaround time.
double averageTAT(const vector<Process>& processes)
{
    double total_turnaround_time = 0;

    for (const Process& process : processes)
        total_turnaround_time += process.tat;

    if (processes.empty())
        return 0;

    return total_turnaround_time / processes.size();
}

// Calculate CPU utilization percentage.
double utilization(const vector<Process>& processes)
{
    if (processes.empty())
        return 0;

    int total_burst_time = 0;
    int first_arrival = processes[0].at;
    int last_completion = processes[0].ct;

    for (const Process& process : processes)
    {
        total_burst_time += process.bt;
        first_arrival = min(first_arrival, process.at);
        last_completion = max(last_completion, process.ct);
    }

    int total_time = last_completion - first_arrival;

    if (total_time <= 0)
        return 0;

    return static_cast<double>(total_burst_time) /
           total_time * 100;
}

// Calculate throughput.
double throughput(const vector<Process>& processes)
{
    if (processes.empty())
        return 0;

    int first_arrival = processes[0].at;
    int last_completion = processes[0].ct;

    for (const Process& process : processes)
    {
        first_arrival = min(first_arrival, process.at);
        last_completion = max(last_completion, process.ct);
    }

    int total_time = last_completion - first_arrival;

    if (total_time <= 0)
        return 0;

    return static_cast<double>(processes.size()) / total_time;
}

// Display scheduling algorithm comparison.
void compareResults(const vector<Result>& results)
{
    cout << "\n========== Algorithm Comparison ==========\n";

    cout << left << setw(25) << "Algorithm"
         << setw(15) << "Average WT"
         << setw(15) << "Average TAT"
         << setw(15) << "CPU Usage"
         << "Throughput\n";

    for (const Result& result : results)
    {
        cout << left << setw(25) << result.name
             << setw(15) << fixed << setprecision(2)
             << averageWT(result.processes)
             << setw(15) << averageTAT(result.processes)
             << setw(15) << utilization(result.processes)
             << throughput(result.processes) << "\n";
    }
}

// Run all scheduling algorithms and compare their results.
void compareAll(vector<Process> processes)
{
    vector<Result> results;

    results.push_back(nonPreemptive(processes, 1));
    results.push_back(nonPreemptive(processes, 2));

    results.push_back(
        roundRobin(processes, DEFAULT_TIME_QUANTUM));

    results.push_back(nonPreemptive(processes, 3));
    results.push_back(preemptive(processes, 1));
    results.push_back(preemptive(processes, 2));

    compareResults(results);
}
