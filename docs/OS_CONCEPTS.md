FairCore - Operating System Concepts

1. Introduction
FairCore demonstrates important concepts of CPU scheduling in operating systems. CPU scheduling is the process of selecting which ready process should use the CPU next.

The main goal is to manage CPU time efficiently and reduce unnecessary waiting.

2. Process
A process is a program that is currently being executed by the operating system.

Each process in FairCore contains the following information:

- **PID (Process ID):** Identifies a process.
- **Arrival Time (AT):** The time when a process arrives in the ready queue.
- **Burst Time (BT):** The total CPU time required by a process.
- **Priority**:Represents the priority level of a process.

3. CPU Scheduling
CPU scheduling determines the order in which processes receive CPU time.

FairCore demonstrates four CPU scheduling algorithms.

3.1 First Come First Serve (FCFS)
FCFS executes processes in the order they arrive.

The process that arrives first gets the CPU first.

It is simple but may cause long waiting times when a process has a large burst time.

3.2 Shortest Job First (SJF)
Non-Preemptive SJF selects the available process with the shortest burst time.

Once a process starts execution, it continues until completion.

It can reduce average waiting time, but longer processes may experience starvation.

3.3 Round Robin (RR)
Round Robin gives each process a fixed amount of CPU time called a time quantum.

If a process does not finish within its time quantum, it returns to the ready queue to wait for another turn.

This algorithm is commonly associated with time-sharing systems.

3.4 Priority Scheduling
Priority Scheduling selects the process with the highest priority from the available processes.

In FairCore, a smaller priority number represents a higher priority.

In non-preemptive Priority Scheduling, a selected process continues until it finishes.

4. Scheduling Performance Metrics
FairCore calculates several performance metrics.

4.1 Completion Time (CT)
The time at which a process finishes execution.

4.2 Turnaround Time (TAT)
The total time between process arrival and completion.

Formula:

TAT = CT - AT

4.3 Waiting Time (WT)
The total time a process spends waiting for CPU execution.

Formula:

WT = TAT - BT

4.4 Response Time (RT)
The time between process arrival and its first CPU execution.

Formula:

RT = First Start Time - AT

4.5 Average Waiting Time
The average waiting time of all processes.

Average WT = Total Waiting Time / Number of Processes

4.6 Average Turnaround Time
The average turnaround time of all processes.

Average TAT = Total Turnaround Time / Number of Processes

5. Gantt Chart
A Gantt chart is a visual representation of process execution over time.

It shows:

- Which process uses the CPU.
- When each process starts.
- When each process finishes.
- When the CPU remains idle.

FairCore uses a text-based Gantt chart to display the execution sequence.

6. Process Starvation
Starvation occurs when a process waits for a very long time because other processes continue receiving CPU time before it.

In Priority Scheduling, low-priority processes may experience starvation when higher-priority processes keep arriving.

FairCore uses a configurable waiting-time threshold to identify possible starvation.

7. Priority Aging
Priority Aging is a technique used to reduce starvation.

It gradually improves the priority of a process as it waits in the ready queue.

In FairCore, the user can configure:

- The amount by which priority improves.
- The waiting interval after which priority improves.

A smaller priority number represents a higher priority in this project.

Therefore, aging reduces the effective priority number of a waiting process.

8. Scheduling Fairness
Scheduling fairness means giving processes a reasonable opportunity to use the CPU.

Priority Aging helps improve fairness by preventing waiting processes from being ignored indefinitely.

FairCore demonstrates this by comparing Priority Scheduling with aging enabled and disabled.

9. Conclusion
CPU scheduling plays an important role in operating systems because it determines how processes share CPU resources.
FairCore provides a practical demonstration of scheduling algorithms, performance metrics, starvation and Priority Aging. It helps users understand both the benefits and limitations of different scheduling methods.