
#include "faircore.hpp"

// Display the main menu.
void showMainMenu()
{
    cout << "\n\n";
    cout << "===============================================\n";
    cout << "              WELCOME TO FAIRCORE             \n";
    cout << "           CPU SCHEDULING SIMULATOR            \n";
    cout << "      Starvation Detection and Priority Aging  \n";
    cout << "===============================================\n";

    cout << "\n=============== MAIN MENU ===============\n";
    cout << "1. FCFS Scheduling\n";
    cout << "2. SJF Scheduling\n";
    cout << "3. Round Robin Scheduling\n";
    cout << "4. Non-Preemptive Priority Scheduling\n";
    cout << "5. SRTF Scheduling\n";
    cout << "6. Preemptive Priority Scheduling\n";
    cout << "7. Priority Aging Comparison\n";
    cout << "8. Compare All Algorithms\n";
    cout << "9. Run Fixed Aging Test Case\n";
    cout << "10. Exit\n";
}

// Run one selected scheduling algorithm.
void runOne(int choice, vector<Process> processes)
{
    Result result;

    switch (choice)
    {
        case 1:
            result = nonPreemptive(processes, 1);
            break;

        case 2:
            result = nonPreemptive(processes, 2);
            break;

        case 3:
        {
            int quantum = getNumber("Enter Time Quantum: ", 1);
            result = roundRobin(processes, quantum);
            break;
        }

        case 4:
            result = nonPreemptive(processes, 3);
            break;

        case 5:
            result = preemptive(processes, 1);
            break;

        case 6:
            result = preemptive(processes, 2);
            break;

        default:
            return;
    }

    displayOutput(result);
}

// Handle the selected menu option.
void handleChoice(int choice)
{
    if (choice == 9)
    {
        agingTest();
        return;
    }

    vector<Process> processes = chooseInput();

    if (processes.empty())
    {
        cout << "\nNo valid process data loaded.\n";
        return;
    }

    if (choice >= 1 && choice <= 6)
        runOne(choice, processes);
    else if (choice == 7)
        agingComparison(processes);
    else if (choice == 8)
        compareAll(processes);
}

// Main program.
int main()
{
    while (true)
    {
        showMainMenu();

        int choice = getNumber("\nChoose an option: ", 1, 10);

        if (choice == 10)
        {
            cout << "\nThank you for using FairCore!\n";
            break;
        }

        handleChoice(choice);

        cout << "\nReturning to Main Menu...\n";
    }

    return 0;
}
