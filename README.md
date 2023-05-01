# OS Algorithms in C

> A hands-on implementation of fundamental Operating System algorithms covering CPU scheduling and memory management, written in pure C.

---

## Overview

This repository contains standalone C programs that simulate core algorithms taught in Operating Systems courses. Each file is self-contained and interactive — the program prompts the user for process data at runtime, executes the algorithm, and prints a formatted results table along with average waiting and turnaround times.

These were written as part of a university OS module to reinforce theoretical understanding through practical implementation.

---

## CPU Scheduling Algorithms

| File | Algorithm | Strategy |
|------|-----------|----------|
| `first_come_first_served.c` | First-Come, First-Served (FCFS) | Non-preemptive, arrival-order |
| `shortest_job_first.c` | Shortest Job First (SJF) | Non-preemptive, burst-time order |
| `round_robin.c` | Round Robin (RR) | Preemptive, time-quantum based |
| `priority_non_preemptive.c` | Priority Scheduling | Non-preemptive, priority-based |

Each scheduler outputs:
- A process table showing: Arrival Time, Burst Time, Completion Time, Turnaround Time, Waiting Time
- Average Waiting Time and Average Turnaround Time
- A text-based Gantt Chart visualization

---

## Memory Allocation Algorithms

| File | Algorithm | Strategy |
|------|-----------|----------|
| `memory_first_fit.c` | First Fit | Allocates the first block that fits |
| `memory_best_fit.c` | Best Fit | Allocates the smallest sufficient block |
| `memory_worst_fit.c` | Worst Fit | Allocates the largest available block |

Each program prompts for the number of memory blocks and processes, their sizes, then displays the allocation result and remaining free memory per block.

---

## Utilities

| File | Description |
|------|-------------|
| `matrix_multiplication.c` | Multiplies two matrices of any compatible dimensions using a triple nested loop |

---

## How to Run

You need a C compiler such as [GCC](https://gcc.gnu.org/) (Linux/macOS) or [MinGW](https://www.mingw-w64.org/) (Windows).

**Compile:**
```bash
gcc <filename>.c -o <output_name>
```

**Run:**
```bash
./<output_name>
```

**Example — Round Robin:**
```bash
gcc round_robin.c -o round_robin
./round_robin
```

Then follow the prompts to enter the number of processes, quantum size, arrival times, and burst times.

---

## Environment

- Language: **C (C99)**
- Compiler tested: **GCC**
- Platform: Linux / Windows (MinGW)

---

## License

This project is licensed under the [MIT License](LICENSE).
