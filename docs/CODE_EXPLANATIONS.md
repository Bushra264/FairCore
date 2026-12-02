Code Explanations

1. Header Files

The program uses several C++ header files:

- `iostream` – for input and output.
- `iomanip` – for formatting tables and numbers.
- `vector` – for storing process information.
- `queue` – for implementing Round Robin scheduling.
- `algorithm` – for sorting processes.
- `fstream` – for reading process data from a file.
- `string` – for working with text.
- `limits` – for handling invalid input.

2. Data Structures

### Process Structure

The `Process` structure stores information about each process:

- PID: Process ID.
- AT: Arrival Time.
- BT: Burst Time.
- CT: Completion Time.
- TAT: Turnaround Time.
- WT: Waiting Time.
- RT: Response Time.
- Remaining: Remaining burst time.
- FirstStart: First time the process gets the CPU.

### Gantt Structure

The `Gantt` structure stores:

- Process name.
- Start time.
- End time.

It is used to create the Gantt chart.

### Result Structure

The `Result` structure stores the process results, Gantt chart and algorithm name.

3. Input and Validation

The program supports two types of input:

1. Manual Input – The user enters process information through the keyboard.
2. File Input – The program reads process information from a text file.

The `getNumber()` function checks whether the user enters a valid number.

The `validProcesses()` function checks:

- Process count is valid.
- PID is positive and unique.
- Arrival time is not negative.
- Burst time is greater than zero.
- Priority is not negative.

4. Gantt Chart Functions

The `addSegment()` function adds a process to the Gantt chart.

The `showGantt()` function displays the chart with process names and time intervals.

If the CPU is idle, the chart displays an IDLE segment.

5. Scheduling Algorithms

### FCFS (First Come First Serve)

The process that arrives first gets the CPU first.

If two processes arrive at the same time, the smaller PID is selected.

### SJF (Shortest Job First)

The process with the shortest burst time is selected first.

If burst times are equal, the earlier arrival time is considered. If those are also equal, the smaller PID is selected.

### Round Robin

Each process gets a fixed amount of CPU time called the Time Quantum.

If a process is not completed within its quantum, it goes back to the ready queue.

Newly arrived processes are added to the queue before the unfinished process is added again.

### Non-Preemptive Priority

The process with the highest priority gets the CPU first.

In this project, a smaller priority number means higher priority.

Once a process starts, it continues until completion.

### SRTF (Shortest Remaining Time First)

SRTF is the preemptive version of SJF.

The process with the shortest remaining burst time gets the CPU. A running process can be interrupted if another process has a shorter remaining time.

### Preemptive Priority

The process with the highest priority gets the CPU.

If a higher-priority process arrives, it can interrupt the currently running process.

6. Priority Aging

Priority aging helps prevent starvation.

In this project, a waiting process gradually gets a better priority.

The user can configure:

- Aging Amount – How much the priority improves.
- Aging Interval – How often the priority improves.

A smaller effective priority number means higher priority.

7. Starvation Detection

The `starvationDetection()` function checks the waiting time of each process against a threshold entered by the user.

If a process has a waiting time greater than the threshold, the program reports it as a possible starvation case.

8. Performance Metrics

The program calculates:

- Completion Time (CT): The time when a process finishes.
- Turnaround Time (TAT): Total time from arrival to completion.
- Waiting Time (WT): Time spent waiting in the ready queue.
- Response Time (RT): Time from arrival until the process first gets the CPU.

The formulas are:

- TAT = CT - AT
- WT = TAT - BT
- RT = First Start Time - AT

The program also calculates:

- Average Waiting Time.
- Average Turnaround Time.
- CPU Utilization.
- Throughput.

9. Comparison Functions

The project includes functions to compare scheduling algorithms.

`compareAll()` compares the performance of all six scheduling algorithms.

`agingComparison()` compares Priority Scheduling with aging disabled and enabled.

`agingTest()` runs a predefined test case to demonstrate priority aging.

10. Main Menu

The `main()` function displays the FairCore menu.

The user can select an algorithm, enter process information, provide required parameters and view the results.

The program continues running until the user selects Exit.

11. Tie-Breaking Rules

When two or more processes have the same selection value, the project uses these rules:

- FCFS: Earlier arrival time, then smaller PID.
- SJF: Shorter burst time, then earlier arrival time, then smaller PID.
- Priority: Higher priority, then earlier arrival time, then smaller PID.
- SRTF: Shorter remaining time, then earlier arrival time, then smaller PID.
- Round Robin: Processes are handled according to ready queue order.

Conclusion

FairCore demonstrates different CPU scheduling algorithms and explains how scheduling decisions affect waiting time, turnaround time, response time and CPU performance. It also demonstrates how priority aging can reduce the risk of starvation.