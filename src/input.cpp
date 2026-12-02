
#include "faircore.hpp"

// INPUT VALIDATION

int getNumber(string message, int minimum, int maximum)
{
    int value;

    while (true)
    {
        cout << message;

        if (cin >> value && value >= minimum && value <= maximum)
            return value;

        cout << "Invalid input! Enter a value from "
             << minimum << " to " << maximum << ".\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

bool validProcesses(const vector<Process>& p)
{
    if (p.empty() || p.size() > MAX_PROCESS)
        return false;

    for (int i = 0; i < (int)p.size(); i++)
    {
        if (p[i].pid <= 0 || p[i].at < 0 ||
            p[i].bt <= 0 || p[i].priority < 0)
            return false;

        for (int j = i + 1; j < (int)p.size(); j++)
        {
            if (p[i].pid == p[j].pid)
                return false;
        }
    }

    return true;
}

void prepareProcesses(vector<Process>& p)
{
    for (auto& x : p)
    {
        x.ct = 0;
        x.tat = 0;
        x.wt = 0;
        x.rt = 0;
        x.remaining = x.bt;
        x.firstStart = -1;
    }
}

// MANUAL INPUT

vector<Process> manualInput()
{
    vector<Process> p;

    int n = getNumber("Enter number of processes (1-10): ", 1, 10);

    for (int i = 0; i < n; i++)
    {
        Process x;

        cout << "\nProcess " << i + 1 << endl;

        while (true)
        {
            x.pid = getNumber("Enter PID: ", 1, 1000000);

            bool duplicate = false;

            for (auto old : p)
            {
                if (old.pid == x.pid)
                    duplicate = true;
            }

            if (!duplicate)
                break;

            cout << "PID already exists. Enter a different PID.\n";
        }

        x.at = getNumber("Enter Arrival Time: ", 0, 1000000);
        x.bt = getNumber("Enter Burst Time: ", 1, 1000000);
        x.priority = getNumber("Enter Priority (smaller = higher): ", 0, 1000000);

        x.remaining = x.bt;
        p.push_back(x);
    }

    return p;
}

// FILE INPUT

vector<Process> fileInput()
{
    vector<Process> p;
    string filename;

    cout << "Enter file name (example: processes.txt): ";
    cin >> filename;

    ifstream file(filename);

    if (!file)
    {
        cout << "Error: File could not be opened!\n";
        return p;
    }

    int n;

    if (!(file >> n) || n < 1 || n > MAX_PROCESS)
    {
        cout << "Invalid process count in file!\n";
        return p;
    }

    for (int i = 0; i < n; i++)
    {
        Process x;

        if (!(file >> x.pid >> x.at >> x.bt >> x.priority))
        {
            cout << "Error: Incomplete or invalid file data!\n";
            p.clear();
            return p;
        }

        x.remaining = x.bt;
        p.push_back(x);
    }

    string extra;

    if (file >> extra)
    {
        cout << "Error: Extra data found in file!\n";
        p.clear();
        return p;
    }

    if (!validProcesses(p))
    {
        cout << "Error: Invalid process data or duplicate PID!\n";
        p.clear();
        return p;
    }

    cout << "\nFile loaded successfully!\n";
    return p;
}

// CHOOSE INPUT METHOD

vector<Process> chooseInput()
{
    cout << "\n========== PROCESS INPUT ==========\n";
    cout << "1. Manual Input\n";
    cout << "2. File Input\n";

    int choice = getNumber("Choose input method: ", 1, 2);

    if (choice == 1)
        return manualInput();

    return fileInput();
}
