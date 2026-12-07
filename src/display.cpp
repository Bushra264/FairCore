
// STARVATION DETECTION

void starvationDetection(const vector<Process>& p)
{
    cout << "\n========== STARVATION DETECTION ==========\n";

    int threshold = getNumber(
        "Enter waiting-time threshold: ", 0
    );

    int starvedCount = 0;

    cout << "\nWaiting-Time Threshold: "
         << threshold << "\n\n";

    cout << left
         << setw(12) << "Process"
         << setw(18) << "Waiting Time"
         << "Status\n";

    cout << string(42, '-') << "\n";

    for (auto x : p)
    {
        cout << left
             << setw(12) << ("P" + to_string(x.pid))
             << setw(18) << x.wt;

        if (x.wt > threshold)
        {
            cout << "STARVED\n";
            starvedCount++;
        }
        else
        {
            cout << "NOT STARVED\n";
        }
    }

    cout << string(42, '-') << "\n";

    cout << "Total Starved Processes: "
         << starvedCount << " out of "
         << p.size() << "\n";
}
