# FairCore – Code Explanations

## 1. Introduction

FairCore is a CPU Scheduling Simulator developed using C++17.

The main purpose of this project is to demonstrate different CPU scheduling algorithms and show how the operating system manages process execution.

FairCore also includes two important features:

- **Starvation Detection:** Identifies processes that wait longer than a specified waiting-time threshold.
- **Priority Aging:** Improves the priority of processes that wait for a long time, helping to prevent starvation.

## 2. Header File and Data Structures

The project uses a header file named `faircore.hpp`.

It contains the required libraries, data structures, and function declarations used throughout the project.

### Process Structure

The Process structure stores information about each process, including:

- PID: Process ID.
- AT: Arrival Time.
- BT: Burst Time.
- Priority: Original priority of the process.
- CT: Completion Time.
- TAT: Turnaround Time.
- WT: Waiting Time.
- RT: Response Time.

### Gantt Structure

The Gantt structure stores the information needed to display the Gantt Chart.

It contains:

- Process name.
- Start time.
- End time.

### Result Structure

The Result structure stores the scheduling results, including process information and execution details.

These structures help organize the data and make it easier to pass information between functions.

## 3. Input Handling

FairCore provides two ways to enter process information:

1. Manual Input
2. File Input

### Manual Input

The user can enter the process ID, arrival time, burst time, and priority manually.

### File Input

The program can read process information from a file.

### Input Validation

The program checks the entered information to prevent invalid input.

For example:

- Process ID must be valid.
- Arrival time cannot be negative.
- Burst time must be greater than zero.
- Priority must be a valid number.
- The number of processes must stay within the allowed limit.

Invalid inputs are rejected to help prevent incorrect scheduling results.

## 4. Gantt Chart

The Gantt Chart displays the order in which processes are executed and the time intervals for each process.

FairCore uses a helper function named `addSegment()` to add execution segments to the chart.

This function:

- Ignores invalid or zero-length segments.
- Adds a new segment when a process starts executing.
- Merges consecutive segments if they belong to the same process and the previous segment ends exactly when the next one starts.

If the CPU has no process to execute, an IDLE block is displayed.

The `showGantt()` function displays the final chart with process names and execution times.

## 5. CPU Scheduling Algorithms

FairCore implements six CPU scheduling algorithms.

### 5.1 First Come First Serve (FCFS)

FCFS is a non-preemptive scheduling algorithm.

The process that arrives first gets the CPU first.

Once a process starts execution, it continues until it finishes.

If two processes have the same arrival time, the process with the smaller PID is selected first.

### 5.2 Shortest Job First (SJF)

SJF is a non-preemptive scheduling algorithm.

Among the processes that have already arrived, the process with the shortest burst time is selected.

Once selected, the process runs until completion.

If two processes have the same burst time, the tie-breaking rules are applied.

### 5.3 Round Robin (RR)

Round Robin is a preemptive scheduling algorithm.

Each process receives a fixed amount of CPU time called the Time Quantum.

If a process does not finish within its time quantum, it is moved to the end of the ready queue.

Newly arrived processes during a time quantum are added to the ready queue before the preempted process is added again.

This gives processes a fair chance to use the CPU.

### 5.4 Non-Preemptive Priority Scheduling

In this algorithm, the process with the highest priority is selected from the available processes.

In FairCore, a lower priority number represents a higher priority.

Once a process starts execution, it continues until completion.

If two processes have the same priority, the tie-breaking rules are applied.

### 5.5 Shortest Remaining Time First (SRTF)

SRTF is the preemptive version of Shortest Job First.

The process with the shortest remaining burst time gets the CPU.

If a new process arrives with a shorter remaining time than the currently running process, the CPU switches to the new process.

The scheduling decision is checked as processes arrive and execute.

### 5.6 Preemptive Priority Scheduling

In this algorithm, the process with the highest priority gets the CPU.

A lower priority number represents a higher priority.

If a new process arrives with a higher priority than the currently running process, the current process can be interrupted.

The process with the highest priority among the available processes is selected for execution.

## 6. Priority Aging

Priority Aging is an important feature of FairCore.

It helps prevent starvation by gradually improving the priority of processes that wait for a long time.

In FairCore, the user provides:

- Aging Amount
- Aging Interval

The effective priority is calculated using the following formula:

**Effective Priority = max(0, Original Priority - (Waiting Time / Aging Interval) × Aging Amount)**

The calculation uses integer division.

The `max(0, ...)` function ensures that the effective priority does not become negative.

Since a lower priority number means a higher priority, the effective priority improves as the waiting time increases.

The program recalculates effective priorities when selecting the next process in priority scheduling with aging.

### Example

Suppose a process has:

- Original Priority = 10
- Waiting Time = 6
- Aging Amount = 2
- Aging Interval = 2

Effective Priority:

= max(0, 10 - (6 / 2) × 2)

= max(0, 10 - 6)

= 4

Therefore, its effective priority becomes 4 instead of 10.

This gives the waiting process a better chance of being selected.

## 7. Starvation Detection

Starvation occurs when a process waits for a very long time without getting the CPU.

FairCore includes a Starvation Detection feature to identify such processes.

The user enters a waiting-time threshold.

The program checks the waiting time of each process.

The condition is:

**Waiting Time > Threshold**

If the waiting time is greater than the threshold, the process is marked as STARVED.

Otherwise, it is marked as NOT STARVED.

### Example

Suppose the threshold is 15.

- Process P1 has WT = 10 → NOT STARVED.
- Process P2 has WT = 15 → NOT STARVED.
- Process P3 has WT = 18 → STARVED.

A process with waiting time exactly equal to the threshold is not considered starved.

The program also displays the total number of starved processes.

## 8. Performance Metrics

FairCore calculates important scheduling metrics to evaluate the performance of each algorithm.

### Completion Time (CT)

The time at which a process finishes execution.

### Turnaround Time (TAT)

The total time taken by a process from arrival until completion.

**TAT = CT - AT**

### Waiting Time (WT)

The total time a process spends waiting in the ready queue.

**WT = TAT - BT**

### Response Time (RT)

The time between a process's arrival and its first execution.

**RT = First Start Time - Arrival Time**

### Average Turnaround Time

The sum of all turnaround times divided by the total number of processes.

**Average TAT = Total TAT / Number of Processes**

### Average Waiting Time

The sum of all waiting times divided by the total number of processes.

**Average WT = Total WT / Number of Processes**

### CPU Utilization

It shows the percentage of time the CPU is busy executing processes.

**CPU Utilization = (Total Burst Time / Finish Time) × 100**

### Throughput

It shows the number of processes completed per unit of time.

**Throughput = Number of Processes / Finish Time**

## 9. Algorithm Comparison

FairCore includes an algorithm comparison feature.

It runs the scheduling algorithms and compares their results.

The comparison helps users understand how different scheduling algorithms affect:

- Average Waiting Time.
- Average Turnaround Time.
- CPU Utilization.
- Throughput.

This feature helps users observe the differences between scheduling methods using the same process information.

## 10. Priority Aging Comparison

FairCore also provides a comparison between Priority Scheduling without aging and Priority Scheduling with aging.

The program runs both scheduling methods using the same process information.

It displays the scheduling results and compares the completion times of the processes.

This helps demonstrate how priority aging can improve the scheduling opportunity of processes that wait for a long time.

## 11. Tie-Breaking Rules

FairCore follows tie-breaking rules to make scheduling decisions consistent.

When two or more processes have the same selection value:

1. The process with the earlier arrival time is selected first.
2. If their arrival times are equal, the process with the smaller PID is selected first.

For algorithms such as SJF and SRTF, the selection value is burst time or remaining time.

For priority scheduling, the selection value is priority.

## 12. Main Menu

The main menu allows users to select different features of FairCore.

Depending on the selected option, the program can:

- Enter process information manually.
- Load process information from a file.
- Run different scheduling algorithms.
- View Gantt Charts.
- View scheduling results and performance metrics.
- Detect starvation.
- Compare scheduling algorithms.
- Compare priority scheduling with and without aging.
- Exit the program.

The main function controls the overall program flow and calls the required functions based on the user's selection.

## 13. Conclusion

FairCore demonstrates how different CPU scheduling algorithms work and how they affect process execution.

It calculates important scheduling metrics and displays execution details through Gantt Charts.

Its main contribution is the combination of Starvation Detection and Priority Aging, which helps users understand the starvation problem and how aging can improve the scheduling opportunities of waiting processes.

The project provides a practical way to learn and compare CPU scheduling techniques.