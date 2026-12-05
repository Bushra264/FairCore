
# FairCore - Test Cases

## 1. FCFS Scheduling
- Test: Processes with different arrival times.
- Expected: Processes execute in arrival order.
- Check: CT, TAT, WT, RT and Gantt chart.
**Actual Test Results:**
- Gantt Chart: P1 (0-5), P2 (5-8), P3 (8-10).
- Completion Times: 5, 8, 10.
- Average Turnaround Time: 6.67.
- Average Waiting Time: 3.33.
- CPU Utilization: 100%.
- Starvation Detection: No process exceeded threshold.
**Status: PASSED**

## 2. SJF Scheduling
- Test: Processes with different burst times.
- Expected: The available process with the shortest burst time executes first.
- Check: Scheduling order and waiting time.
**Actual Test Results:**
- Gantt Chart: P1 (0-7), P3 (7-8), P4 (8-10), P2 (10-14).
- Completion Times: 7, 14, 8, 10.
- Average Turnaround Time: 7.
- Average Waiting Time: 3.5.
- CPU Utilization: 100%.

**Status: PASSED**


## 3. Round Robin Scheduling
- Test: Multiple processes with a fixed time quantum.
- Expected: Processes execute in turns according to the time quantum.
- Check: Gantt chart and completion times.
**Actual Test Results:**
- Gantt Chart: P1 (0-2), P2 (2-4), P3 (4-5), P1 (5-7), P2 (7-8), P1 (8-9).
- Completion Times: 9, 8, 5.
- Average Turnaround Time: 7.33.
- Average Waiting Time: 4.33.
- CPU Utilization: 100%.

**Status: PASSED**


## 4. Priority Scheduling
- Test: Processes with different priorities.
- Expected: Higher-priority processes execute first.
- Check: Scheduling order and waiting time.

## 5. Priority Aging
- Test: A low-priority process waits while other processes execute.
- Expected: Its effective priority improves according to the aging settings.
- Check: Compare scheduling with aging enabled and disabled.

## 6. Starvation Detection
- Test: A process waits longer than the selected threshold.
- Expected: The process is identified as potentially starved.
- Check: Starvation detection message.

## 7. Invalid Input
- Test: Enter negative arrival time, zero burst time, or duplicate process IDs.
- Expected: Invalid input is rejected.
- Check: The program does not accept invalid process data.

## 8. File Input
- Test: Load process information from examples/processes.txt.
- Expected: Valid process data is loaded successfully.
- Check: Input validation and scheduling results.

## 9. Edge Cases
- Test: Processes arrive at different times, including idle CPU periods.
- Expected: The Gantt chart displays CPU idle time correctly.
- Check: Completion times and Gantt chart intervals.

---

## Testing Status

Actual test results will be recorded after running each test.

