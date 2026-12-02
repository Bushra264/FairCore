#include "faircore.hpp"

// Compare completion times with and without priority aging.
void showAgingComparison(const Result& normal, const Result& aged)
{
    cout << "\n--- Aging Comparison ---\n";
    cout << left << setw(12) << "Process"
         << setw(20) << "Without Aging"
         << "With Aging\n";

    for (int i = 0; i < normal.processes.size(); i++)
    {
        cout << left << setw(12) << normal.processes[i].pid
             << setw(20) << normal.processes[i].ct
             << aged.processes[i].ct << "\n";
    }
}

// Run priority scheduling with and without aging.
void runAgingComparison(vector<Process> processes,
                        int agingAmount, int agingInterval)
{
    Result normal = nonPreemptive(processes, 3);
    Result aged = nonPreemptive(processes, 4,
                                agingAmount, agingInterval);

    displayOutput(normal, false);
    displayOutput(aged, false);
    showAgingComparison(normal, aged);
}

// Ask the user for aging settings and compare both results.
void agingComparison(vector<Process> processes)
{
    cout << "\n--- Priority Aging Comparison ---\n";

    int amount = getNumber("Enter aging amount: ", 1);
    int interval = getNumber("Enter aging interval: ", 1);

    runAgingComparison(processes, amount, interval);
}

// Run a fixed test to demonstrate priority aging.
void agingTest()
{
    vector<Process> processes = {
        {1, 0, 4, 10},
        {2, 0, 3, 0},
        {3, 2, 3, 0},
        {4, 4, 3, 0},
        {5, 6, 3, 0},
        {6, 8, 3, 0}
    };

    cout << "\n--- Fixed Priority Aging Test ---\n";
    runAgingComparison(processes, 2, 2);
}