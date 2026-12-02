
#ifndef FAIRCORE_HPP
#define FAIRCORE_HPP

#include <iostream>
#include <iomanip>
#include <vector>
#include <queue>
#include <algorithm>
#include <fstream>
#include <string>
#include <limits>

using namespace std;

// Maximum number of processes
const int MAX_PROCESS = 10;

// Process information
struct Process
{
    int pid, at, bt, priority;
    int ct = 0, tat = 0, wt = 0, rt = 0;
    int remaining = 0;
    int firstStart = -1;
};

// Gantt chart information
struct Gantt
{
    string name;
    int start, end;
};

// Scheduling result
struct Result
{
    vector<Process> processes;
    vector<Gantt> chart;
    string name;
};

// Input functions
int getNumber(string message, int minimum, int maximum = 1000000);
bool validProcesses(const vector<Process>& p);
void prepareProcesses(vector<Process>& p);
vector<Process> manualInput();
vector<Process> fileInput();
vector<Process> chooseInput();

// Display functions
void addSegment(vector<Gantt>& chart, string name, int start, int end);
void showGantt(const vector<Gantt>& chart);
void showResults(const vector<Process>& p);
void showPerformance(const vector<Process>& p);
void starvationDetection(const vector<Process>& p);
void displayOutput(const Result& r, bool askThreshold = true);

// Scheduling functions
Result nonPreemptive(vector<Process> p, int mode,
                     int agingAmount = 1,
                     int agingInterval = 1);

Result roundRobin(vector<Process> p, int quantum);
Result preemptive(vector<Process> p, int mode);

// Comparison functions
double averageWT(const vector<Process>& p);
double averageTAT(const vector<Process>& p);
double utilization(const vector<Process>& p);
double throughput(const vector<Process>& p);
void compareResults(const vector<Result>& results);
void compareAll(vector<Process> p);

// Aging functions
void agingComparison(vector<Process> p);
void agingTest();

// Main program helper functions
void runOne(int choice, vector<Process> p);

#endif
