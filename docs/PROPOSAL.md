FairCore
A CPU Scheduling Simulator with Starvation Detection and Priority Aging

1. Project Overview

FairCore is a terminal-based CPU Scheduling Simulator developed using C++17. It demonstrates how different CPU scheduling algorithms work in an operating system.

The simulator allows users to enter process information manually or load it from a file. It then executes the selected scheduling algorithm and displays the results, including a Gantt chart and scheduling performance metrics.

FairCore also focuses on the problem of starvation and demonstrates how Priority Aging can help reduce it.

2. Problem Statement

CPU scheduling is an important function of an operating system. It determines which process gets the CPU and for how long.

Some scheduling algorithms, especially Priority Scheduling, can cause starvation. Starvation happens when a process waits for a very long time because other processes keep getting CPU time before it.

FairCore aims to demonstrate this problem and show how Priority Aging can improve scheduling fairness.

3. Project Objectives

- Understand and demonstrate different CPU scheduling algorithms.
- Calculate Completion Time, Turnaround Time, Waiting Time and Response Time.
- Display scheduling execution through a Gantt chart.
- Detect possible process starvation using a configurable threshold.
- Implement Priority Aging to improve the priority of waiting processes.
- Compare Priority Scheduling with aging enabled and disabled.

4. Main Features

1. Manual and file-based process input.
2. Input validation for process information.
3. FCFS Scheduling.
4. Non-Preemptive SJF Scheduling.
5. Round Robin Scheduling.
6. Non-Preemptive Priority Scheduling.
7. Gantt chart with execution intervals and idle periods.
8. Calculation of CT, TAT, WT and RT.
9. Average scheduling performance metrics.
10. Starvation detection using a configurable threshold.
11. Priority Aging with configurable improvement amount and waiting interval.
12. Comparison of Priority Scheduling with aging enabled and disabled.

5. Operating System Concepts

FairCore demonstrates the following operating system concepts:

- CPU Scheduling
- Process Management
- Arrival Time and Burst Time
- Waiting Time and Turnaround Time
- Round Robin Time Quantum
- Process Starvation
- Priority Scheduling
- Priority Aging
- Scheduling Fairness

6. Tools and Technologies

- Programming Language: C++17
- Development Environment: Visual Studio Code
- Compiler: g++
- Operating System: Windows / Linux (Ubuntu)
- Version Control: Git and GitHub

7. Expected Outcome

The expected outcome is a working CPU scheduling simulator that helps users understand how different scheduling algorithms operate.

Users will be able to compare scheduling results, observe process waiting times, identify possible starvation and understand how Priority Aging can improve fairness.

8. Conclusion

FairCore is designed as an educational project to demonstrate CPU scheduling and its challenges. By combining different scheduling algorithms with starvation detection and Priority Aging, the project provides a practical way to understand CPU scheduling in operating systems.