# FairCore
### A CPU Scheduling Simulator with Starvation Detection and Priority Aging

## Overview

FairCore is a terminal-based CPU Scheduling Simulator developed using C++17. It demonstrates different CPU scheduling algorithms and helps users understand how processes are selected and executed by the CPU.

It also demonstrates process starvation and how Priority Aging can help improve scheduling fairness.

## Features

### Process Input
- Manual process input
- File-based process input
- Input validation

### CPU Scheduling Algorithms
- FCFS (First Come First Serve)
- Non-Preemptive SJF (Shortest Job First)
- Round Robin Scheduling
- Non-Preemptive Priority Scheduling
- SRTF (Shortest Remaining Time First)
- Preemptive Priority Scheduling

### Scheduling Results
- Gantt chart showing process execution and idle time
- Completion Time (CT)
- Turnaround Time (TAT)
- Waiting Time (WT)
- Response Time (RT)
- Average scheduling metrics
- CPU utilization and throughput

### Starvation and Priority Aging
- Starvation detection using a configurable threshold
- Priority Aging with configurable settings
- Comparison of Priority Scheduling with aging enabled and disabled
- Comparison of scheduling algorithms

## Technologies Used

- C++17
- g++ Compiler
- Visual Studio Code
- Git and GitHub
- Ubuntu/Linux terminal

## Project Structure

```text
FairCore/
├── src/
│   └── main.cpp
├── include/
├── tests/
│   └── TEST_CASES.md
├── examples/
│   └── processes.txt
├── docs/
│   ├── PROPOSAL.md
│   ├── DESIGN.md
│   ├── OS_CONCEPTS.md
│   ├── USER_GUIDE.md
│   ├── CODE_EXPLANATIONS.md
│   ├── AI_USAGE_LOG.md
│   ├── TEST_REPORT.md
│   └── progress/
├── build/
├── Makefile
├── .gitignore
├── LICENSE
└── README.md
```

## Requirements

- C++17 compatible compiler
- g++ compiler
- Make utility
- Ubuntu/Linux environment

## How to Compile

Open the terminal in the main FairCore project directory.

Run:

```bash
make
```

This compiles the program and creates the executable inside the `build` folder.

## How to Run

Run the following command:

```bash
make run
```

Alternatively:

```bash
./build/faircore
```

## How to Clean

To remove the compiled executable, run:

```bash
make clean
```

## How to Use

1. Run the FairCore program.
2. Choose an option from the main menu.
3. Enter the required process information or select file input.
4. Select the scheduling algorithm.
5. Enter additional parameters when requested.
6. View the Gantt chart and scheduling results.

## Testing

Test scenarios are documented in:

`tests/TEST_CASES.md`

Actual test results will be recorded in:

`docs/TEST_REPORT.md`

## Purpose

FairCore is an educational project developed as part of the Operating Systems Lab course at the Department of Computer Science and Engineering, Metropolitan University.

Its main purpose is to demonstrate CPU scheduling algorithms, understand process starvation, and explore how Priority Aging can improve scheduling fairness.

## Authors

Developed as an Operating Systems Lab project for the Department of Computer Science and Engineering, Metropolitan University.