# FairCore - User Guide

## 1. Introduction

This guide explains how to compile, run and use FairCore, a CPU Scheduling Simulator developed using C++17.

FairCore allows users to enter process information, select different CPU scheduling algorithms and view scheduling results through Gantt charts and performance metrics.

It also demonstrates process starvation and how Priority Aging can improve scheduling fairness.

## 2. System Requirements

To run FairCore, the following are required:

- Windows or Linux operating system.
- C++17 compatible compiler.
- g++ compiler.
- GNU Make utility.
- Visual Studio Code or another suitable terminal.

**Note:** On Windows, MSYS2 UCRT64 can be used to run the Makefile commands.

## 3. Compiling the Program

Open a terminal in the main FairCore project directory.

Compile the program using:

```bash
make
```

If compilation is successful, the executable will be created inside the `build` folder.

## 4. Running the Program

To run FairCore, enter:

```bash
make run
```

Alternatively, after successful compilation, run:

```bash
./build/faircore
```

On Windows PowerShell, if the executable is available as `faircore.exe`, use:

```powershell
.\faircore.exe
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

Users should enter valid values when requested by the program.

### 5.2 File Input

Users can load process information from a text file instead of entering each process manually.

The input file must follow the format expected by the program. Users can refer to the sample process file available in the `examples` folder.

## 6. Selecting a Scheduling Algorithm

After providing valid process information, users can select a scheduling algorithm.

FairCore supports the following algorithms:

1. First Come First Serve (FCFS)
2. Non-Preemptive Shortest Job First (SJF)
3. Round Robin (RR)
4. Non-Preemptive Priority Scheduling
5. Shortest Remaining Time First (SRTF)
6. Preemptive Priority Scheduling

The program executes the selected algorithm and displays the corresponding scheduling results.

## 7. Scheduling Parameters

Depending on the selected algorithm or operation, the program may ask users to provide additional parameters.

Examples include:

- **Time Quantum:** Used in Round Robin Scheduling.
- **Starvation Threshold:** Determines when a process is reported as a possible starvation case.
- **Priority Aging Amount:** Determines how much a process's priority changes through aging.
- **Priority Aging Interval:** Determines how frequently priority aging is applied.

Users should enter valid values for these parameters.

## 8. Viewing Scheduling Results

After scheduling, FairCore displays the scheduling results.

These include:

- Gantt Chart
- Completion Time (CT)
- Turnaround Time (TAT)
- Waiting Time (WT)
- Response Time (RT)
- Average Turnaround Time
- Average Waiting Time
- CPU Utilization
- Throughput

The Gantt chart shows the execution order of processes and their time intervals, including CPU idle periods when applicable.

### 8.1 Understanding Scheduling Metrics

- **Completion Time (CT):** The time when a process finishes execution.
- **Turnaround Time (TAT):** Total time from process arrival to completion.
- **Waiting Time (WT):** Total time a process spends waiting in the ready queue.
- **Response Time (RT):** Time from process arrival until its first execution.
- **CPU Utilization:** The percentage of total time the CPU remains busy.
- **Throughput:** The number of processes completed per unit of time.

## 9. Starvation Detection

FairCore checks process waiting time against a configurable starvation threshold.

If a process exceeds the specified threshold, the program reports it as a possible starvation case.

This feature helps users understand how some processes may wait for a long time during CPU scheduling.

## 10. Priority Aging Comparison

FairCore provides a comparison of Priority Scheduling with aging disabled and enabled.

Priority Aging gradually improves the priority of waiting processes according to the configured aging settings.

This helps demonstrate how aging can improve scheduling fairness and reduce starvation.

## 11. Input Validation

FairCore checks process information and scheduling parameters.

Invalid or unusable input is handled by the program through appropriate error messages or validation checks.

Users should provide valid process information and scheduling parameters to obtain correct results.

## 12. Cleaning the Build

To remove the compiled executable, run:

```bash
make clean
```

This removes the generated executable without deleting the project source files.

## 13. Exiting the Program

Users can select the exit option from the main menu to close FairCore.

## 14. Conclusion

FairCore provides an interactive way to explore CPU scheduling algorithms and understand their performance.

By following this guide, users can provide process information, run different scheduling algorithms, analyze scheduling results and observe how starvation detection and Priority Aging work.