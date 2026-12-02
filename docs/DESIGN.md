# FairCore - System Design

## 1. Introduction

FairCore is a CPU Scheduling Simulator developed using C++17. It is designed to demonstrate how different CPU scheduling algorithms manage processes and allocate CPU time.

The system also includes starvation detection and Priority Aging to demonstrate how scheduling fairness can be improved.

## 2. System Architecture

FairCore follows a simple menu-driven structure. The user interacts with the program through the terminal.

The general workflow is:

```text
          Start
            |
            v
       Welcome Message
            |
            v
         Main Menu
            |
            v
      Select Input Method
        /          \
    Manual        File
     Input        Input
        \          /
            |
            v
    Validate Process Data
            |
            v
    Select Scheduling Algorithm
            |
            v
      Execute Scheduling
            |
            v
       Generate Gantt Chart
            |
            v
     Calculate Performance Metrics
            |
            v
      Display Scheduling Results
            |
            v
           Exit
```

## 3. Main System Components

### 3.1 Main Menu

The main menu allows users to select the available operations and scheduling algorithms.

### 3.2 Process Input

The system accepts process information, including:

- Process ID (PID)
- Arrival Time (AT)
- Burst Time (BT)
- Priority

Users can provide the information manually or through a file.

### 3.3 Input Validation

The system checks process information and scheduling parameters to prevent invalid input from being processed.

### 3.4 CPU Scheduling Algorithms

FairCore implements four scheduling algorithms:

**FCFS (First Come First Serve):** Processes are executed in the order they arrive.

**Non-Preemptive SJF:** The process with the shortest burst time among the available processes is selected.

**Round Robin:** Each process receives CPU time according to a fixed time quantum.

**Non-Preemptive Priority:** The process with the highest priority among the available processes is selected.

### 3.5 Gantt Chart

The Gantt chart displays the order of process execution and the time intervals during which processes use the CPU. It also displays idle periods when no process is available.

### 3.6 Performance Metrics

The system calculates:

- Completion Time (CT)
- Turnaround Time (TAT)
- Waiting Time (WT)
- Response Time (RT)
- Average Turnaround Time
- Average Waiting Time

### 3.7 Starvation Detection

The system checks process waiting time against a configurable starvation threshold to identify processes that may be experiencing starvation.

### 3.8 Priority Aging

Priority Aging improves the effective priority of a waiting process after a configured waiting interval.

This helps prevent low-priority processes from waiting indefinitely.

### 3.9 Priority Comparison

The system compares Priority Scheduling with aging enabled and disabled to demonstrate the effect of aging on scheduling fairness.

## 4. Data Structures

The simulator uses process-related data to store information such as PID, arrival time, burst time, priority and calculated scheduling metrics.

It also uses scheduling-related variables and structures to track execution order and time intervals.

## 5. Scheduling Calculations

The simulator uses the following formulas:

**Turnaround Time:**

TAT = CT - AT

**Waiting Time:**

WT = TAT - BT

**Response Time:**

RT = First CPU Start Time - AT

**Average Turnaround Time:**

Average TAT = Total TAT / Number of Processes

**Average Waiting Time:**

Average WT = Total WT / Number of Processes

## 6. Design Considerations

- Keep the program menu-driven and easy to use.
- Validate user input before scheduling.
- Display scheduling results clearly.
- Handle CPU idle periods.
- Use consistent scheduling tie-breaking rules.
- Allow users to configure scheduling parameters.
- Make scheduling behavior easy to understand.

## 7. Conclusion

The design of FairCore combines CPU scheduling algorithms, performance calculations, Gantt chart visualization, starvation detection and Priority Aging in one terminal-based application.

The system is intended to make important operating system scheduling concepts easier to understand through practical simulation.