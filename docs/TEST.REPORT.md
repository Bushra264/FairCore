FairCore - Test Report

1. Introduction

This document describes the testing performed on FairCore, a CPU Scheduling Simulator developed using C++17.

The purpose of testing is to check whether the scheduling algorithms work correctly, the program accepts valid inputs, rejects invalid inputs and displays the expected results.

2. Testing Environment

- Programming Language: C++
- Standard: C++17
- Operating System: Windows 11 / Ubuntu Linux
- Compiler:G++
- Code Editor: Visual Studio Code

3. Features Tested

The following features were tested during development:

1. Manual process input.
2. File-based process input.
3. Input validation.
4. FCFS scheduling.
5. Non-Preemptive SJF scheduling.
6. Round Robin scheduling.
7. Non-Preemptive Priority scheduling.
8. SRTF scheduling.
9. Preemptive Priority scheduling.
10. Gantt chart generation.
11. Completion, turnaround, waiting and response time calculations.
12. Average waiting and turnaround time calculations.
13. CPU utilization and throughput.
14. Starvation detection.
15. Priority aging.
16. Scheduling algorithm comparison.

4. Test Cases

Test Case 1: Manual Input

**Purpose:** Check whether the program accepts process information entered manually.

**Expected Result:** The program should accept valid process details and display the scheduling results.

**Status:** Tested.

Test Case 2: Invalid Process Information

**Purpose:** Check how the program handles invalid values such as negative arrival time, zero burst time and duplicate PID.

**Expected Result:** The program should reject invalid process information and ask for valid input.

**Status:** Tested.

Test Case 3: FCFS Scheduling

**Purpose:** Check whether processes execute according to their arrival times.

**Expected Result:** The earliest arriving process should execute first, with the documented tie-breaking rules applied.

### FCFS Scheduling – Actual Test Results

**Actual Test Results:**

- **Gantt Chart:** P1 (0-5), P2 (5-8), P3 (8-10).
- **Completion Times:** 5, 8, 10.
- **Average Turnaround Time:** 7.67.
- **Average Waiting Time:** 4.33.
- **CPU Utilization:** 100%.
- **Throughput:** 0.30 processes per time unit.
- **Starvation Detection:** No process exceeded the threshold (10).

**Status: PASSED**

Test Case 4: SJF Scheduling

**Purpose:** Check whether the process with the shortest burst time is selected among the available processes.

**Expected Result:** The shortest available job should execute first.
Actual Test Results:**

- **Test Workload:** P1 (AT 0, BT 8), P2 (AT 2, BT 1), P3 (AT 3, BT 2).
- **Gantt Chart:** P1 (0-2), P2 (2-3), P3 (3-5), P1 (5-11).
- **Completion Times:** 11, 3, 5.
- **Average Turnaround Time:** 4.67.
- **Average Waiting Time:** 1.00.
- **CPU Utilization:** 100%.
- **Throughput:** 0.27 processes per time unit.
- **Starvation Detection:** No process exceeded the threshold (10).
- **Note:** P1 was preempted at time 2 by P2 and resumed at time 5, which confirms preemptive behaviour.

**Status: PASSED**

### Test Case 4: SJF Scheduling

**Actual Test Results:**

- **Test Workload:** P1 (AT 0, BT 8), P4 (AT 1, BT 2), P3 (AT 2, BT 2).
- **Gantt Chart:** P1 (0-8), P4 (8-10), P3 (10-12).
- **Completion Times:** 8, 10, 12.
- **Average Turnaround Time:** 9.00.
- **Average Waiting Time:** 5.00.
- **CPU Utilization:** 100%.
- **Throughput:** 0.25 processes per time unit.
- **Starvation Detection:** No process exceeded the threshold (10).

**Status: PASSED**

Test Case 5: Round Robin Scheduling

**Purpose:** Check whether each process receives CPU time according to the given time quantum.

**Expected Result:** Processes should execute in ready queue order, and unfinished processes should return to the queue.

**Actual Test Results:**

- **Test Workload:** P1 (AT 0, BT 5), P2 (AT 0, BT 3), P3 (AT 0, BT 2), Time Quantum = 2.
- **Gantt Chart:** P1 (0-2), P2 (2-4), P3 (4-6), P1 (6-8), P2 (8-9), P1 (9-10).
- **Completion Times:** 10, 9, 6.
- **Average Turnaround Time:** 8.33.
- **Average Waiting Time:** 5.00.
- **CPU Utilization:** 100%.
- **Throughput:** 0.30 processes per time unit.
- **Starvation Detection:** No process exceeded the threshold (10).

**Status: PASSED**

Test Case 6: Priority Scheduling

**Purpose:** Check whether the process with the highest priority is selected first.

**Expected Result:** A smaller priority number should represent a higher priority.

**Actual Test Results:**

- **Test Workload:** P1 (AT 0, BT 6, Priority 3), P2 (AT 2, BT 3, Priority 1), P3 (AT 3, BT 2, Priority 2).
- **Gantt Chart:** P1 (0-2), P2 (2-5), P3 (5-7), P1 (7-11).
- **Completion Times:** 11, 5, 7.
- **Average Turnaround Time:** 6.00.
- **Average Waiting Time:** 2.33.
- **CPU Utilization:** 100%.
- **Throughput:** 0.27 processes per time unit.
- **Starvation Detection:** No process exceeded the threshold (10).
- **Note:** P1 was preempted at time 2 by P2. P3 arrived at time 3 but did not preempt P2 because its priority was lower, which confirms correct preemptive behaviour.
**Status: PASSED**

Test Case 7: Gantt Chart

**Purpose:** Check whether the program displays process execution order and time intervals.

**Expected Result:** The Gantt chart should display process names, execution intervals and CPU idle periods when applicable.

**Status:** Tested.

Test Case 8: Performance Metrics

**Purpose:** Check the calculation of CT, TAT, WT and RT.

**Expected Result:** The program should calculate and display the correct process metrics and averages.

**Status:** Tested.

Test Case 9: Starvation Detection

**Purpose:** Check whether processes with waiting times above the user-defined threshold are reported.

**Expected Result:** The program should identify processes whose waiting time exceeds the selected threshold.

**Actual Test Results:**

- **Test Workload:** SJF with P1 (AT 0, BT 8), P4 (AT 1, BT 2), P3 (AT 2, BT 2).
- **Threshold Entered:** 5.
- **Waiting Times:** P1 = 0, P4 = 7, P3 = 8.
- **P1:** NOT STARVED.
- **P4:** STARVED (7 > 5).
- **P3:** STARVED (8 > 5).
- **Total Starved Processes:** 2 out of 3.
- **Comparison:** With threshold 10 on the same workload, no process was reported as starved, which confirms the detection responds to the user-defined threshold.

**Status: PASSED**

Test Case 10: Priority Aging

**Purpose:** Check whether waiting processes receive improved effective priority over time.

**Expected Result:** The aging mechanism should improve the priority of waiting processes according to the configured aging amount and interval.

**Actual Test Results (Fixed Aging Test Case, menu option 9):**

- **Test Workload:** P1 (AT 0, BT 4), P2 (AT 0, BT 3), P3 (AT 2, BT 3), P4 (AT 4, BT 3), P5 (AT 6, BT 3), P6 (AT 8, BT 3).
- **Without Aging (Non-Preemptive Priority):**
  - Gantt Chart: P2 (0-3), P3 (3-6), P4 (6-9), P5 (9-12), P6 (12-15), P1 (15-19).
  - Average Turnaround Time: 7.33. Average Waiting Time: 4.17.
  - P1 waited 15 time units.
- **With Aging:**
  - Gantt Chart: P2 (0-3), P3 (3-6), P4 (6-9), P5 (9-12), P1 (12-16), P6 (16-19).
  - Average Turnaround Time: 7.50. Average Waiting Time: 4.33.
  - P1 waited 12 time units.
- **Completion Times (Without Aging / With Aging):** P1: 19 / 16, P2: 3 / 3, P3: 6 / 6, P4: 9 / 9, P5: 12 / 12, P6: 15 / 19.
- **CPU Utilization:** 100%. **Throughput:** 0.32 processes per time unit.
- **Observation:** Aging improved the priority of the long-waiting P1, so it finished at 16 instead of 19. P6 finished later (19 instead of 15). Overall averages rose slightly (7.33 to 7.50), which is the cost of preventing starvation.
- **Known issue:** the time axis under the "with aging" Gantt chart is misaligned (the first labels run together as "03"). The values are correct and only the display is affected.

**Status: PASSED (minor display issue noted)**

Test Case 11: Algorithm Comparison

**Purpose:** Compare the performance of different scheduling algorithms.

**Expected Result:** The program should display comparison results for the supported scheduling algorithms.

**Actual Test Results:**

- **Test Workload:** P1 (AT 0, BT 6, Priority 3), P2 (AT 2, BT 3, Priority 1), P3 (AT 3, BT 2, Priority 2).
- **Comparison Table:**

| Algorithm | Average WT | Average TAT | CPU Usage | Throughput |
|---|---|---|---|---|
| FCFS | 3.33 | 7.00 | 100% | 0.27 |
| SJF | 3.00 | 6.67 | 100% | 0.27 |
| Round Robin | 4.00 | 7.67 | 100% | 0.27 |
| Non-Preemptive Priority | 3.33 | 7.00 | 100% | 0.27 |
| SRTF | 2.33 | 6.00 | 100% | 0.27 |
| Preemptive Priority | 2.33 | 6.00 | 100% | 0.27 |

- **Verification:** All values matched hand calculations. The Round Robin values correspond to a time quantum of 2.
- **Observation:** SRTF and Preemptive Priority gave the lowest average waiting and turnaround times for this workload, and Round Robin gave the highest. All algorithms had the same CPU usage and throughput because the workload has no idle time.

**Status: PASSED**

5. Testing Summary

Testing was performed during development using different process inputs and scheduling configurations.

The main purpose was to verify the scheduling logic, calculations, input validation, Gantt chart and additional