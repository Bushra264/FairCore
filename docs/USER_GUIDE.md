# FairCore - User Guide

## 1. Introduction

This guide explains how to run and use FairCore, a CPU Scheduling Simulator developed using C++17.

FairCore allows users to provide process information, select scheduling algorithms and view scheduling results through a Gantt chart and performance metrics.

## 2. System Requirements

To run FairCore, the following are required:

- Windows or Linux operating system.
- A C++ compiler that supports C++17.
- Visual Studio Code or another suitable terminal.
- The FairCore project files.

## 3. Compiling the Program

Open a terminal in the FairCore project directory.

Compile the program using:

```bash
g++ main.cpp -o faircore -std=c++17
```

If compilation is successful, an executable file will be generated.

## 4. Running the Program

On Windows, run:

```bash
.\faircore.exe
```

On Linux, run:

```bash
./faircore
```

The program displays a welcome message and the main menu.

## 5. Providing Process Information

FairCore supports two input methods.

### 5.1 Manual Input

Users can enter process information directly through the terminal.

The required information includes:

- Process ID (PID)
- Arrival Time (AT)
- Burst Time (BT)
- Priority

### 5.2 File Input

Users can load process information from a text file instead of entering each process manually.

The supplied process file should follow the input format expected by the program.

## 6. Selecting a Scheduling Algorithm

After providing valid process information, users can select a scheduling algorithm.

FairCore supports:

1. First Come First Serve (FCFS)
2. Non-Preemptive Shortest Job First (SJF)
3. Round Robin (RR)
4. Non-Preemptive Priority Scheduling

The program executes the selected algorithm and generates the corresponding results.

## 7. Scheduling Parameters

Depending on the selected operation, the program may ask users to provide additional parameters.

Examples include:

- Time Quantum for Round Robin.
- Starvation Detection Threshold.
- Priority Aging Amount.
- Priority Aging Interval.

Users should enter valid values for these parameters.

## 8. Viewing Results

After scheduling, FairCore displays the scheduling results.

These include:

- Gantt Chart
- Completion Time (CT)
- Turnaround Time (TAT)
- Waiting Time (WT)
- Response Time (RT)
- Average Turnaround Time
- Average Waiting Time

The Gantt chart shows the execution order of processes and their time intervals, including CPU idle periods when applicable.

## 9. Starvation Detection

FairCore checks process waiting time against the configured starvation threshold.

Processes that meet the detection condition are reported as possible starvation cases.

## 10. Priority Aging Comparison

FairCore provides a comparison of Priority Scheduling with aging disabled and enabled.

This helps users understand how Priority Aging changes scheduling behavior and can reduce starvation.

## 11. Input Validation

FairCore checks process information and scheduling parameters.

If invalid or unusable process data is provided, the program displays an appropriate message instead of proceeding with invalid process information.

## 12. Exiting the Program

Users can select the exit option from the main menu to close FairCore.

## 13. Conclusion

FairCore provides an interactive way to explore CPU scheduling algorithms and understand their performance.

By following this guide, users can provide process information, run scheduling algorithms and observe how starvation detection and Priority Aging work.