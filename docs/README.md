# Linux Sentinel
### System Resource & Process Monitor

A Linux system monitoring tool developed in C to inspect processes, analyze memory usage, monitor system resources, and detect abnormal resource consumption.

---

## 1. Project Overview

**Project:** Linux Sentinel  
**Language:** C (C11)  
**Platform:** Ubuntu on WSL2  
**Development Location:** `D:\code\linux-sentinel`  
**Status:** In Development

### Objectives

- Monitor running Linux processes.
- Retrieve process information from `/proc`.
- Analyze memory usage (RSS and virtual memory).
- Inspect process threads.
- Monitor system CPU and memory.
- Detect abnormal resource consumption.
- Generate logs and resource alerts.

## 2. Technology Stack

| Technology | Purpose |
|---|---|
| C11 | Core programming language |
| Linux / Ubuntu | Operating environment |
| `/proc` | Process and system information |
| POSIX API | Linux system programming |
| pthread | Multithreading |
| GCC | Compiler |
| Makefile | Build automation |
| GDB | Debugging |
| Valgrind | Memory analysis |
| Git | Version control |

## 3. Project Structure

```text
linux-sentinel/
├── docs/
├── exercises/
│   └── week01/
├── include/
│   └── process.h
├── src/
│   ├── memory/
│   ├── monitor/
│   ├── process/
│   │   ├── process.c
│   │   └── process_inspector.c
│   └── thread/
├── tests/
│   └── test_process.c
└── README.md
```

## 4. Development Progress

### Phase 1 – Process Inspection

<text>Current phase: In progress</text>

| Task | Status |
|---|---|
| Set up Ubuntu WSL2 environment | Completed |
| Create project directory structure | Completed |
| Understand Linux `/proc` filesystem | Completed |
| Create `ProcessInfo` structure | Completed |
| Implement `is_numeric()` | Completed |
| Write unit tests for `is_numeric()` | Completed |
| Enumerate process IDs from `/proc` | Completed |
| Read `/proc/[PID]/status` | Pending |
| Extract Name, State, PPid | Pending |
| Extract VmRSS and VmSize | Pending |

### Phase 2 – Memory Analysis

- [ ] Understand RSS and virtual memory.
- [ ] Extract memory information from `/proc`.
- [ ] Implement memory analyzer.
- [ ] Calculate process memory usage.

### Phase 3 – Thread Inspection

- [ ] Understand Linux threads and TIDs.
- [ ] Inspect `/proc/[PID]/task/`.
- [ ] Implement thread inspector.
- [ ] Explore pthread.

### Phase 4 – System Resource Monitoring

- [ ] Read `/proc/stat`.
- [ ] Calculate CPU utilization.
- [ ] Read `/proc/meminfo`.
- [ ] Calculate system memory utilization.

### Phase 5 – Anomaly Detection & Logging

- [ ] Define resource thresholds.
- [ ] Implement anomaly detection.
- [ ] Implement logging system.
- [ ] Generate resource alerts.

### Phase 6 – Testing & Documentation

- [ ] Complete unit tests.
- [ ] Perform integration testing.
- [ ] Debug with GDB.
- [ ] Check memory with Valgrind.
- [ ] Benchmark performance.
- [ ] Prepare project documentation and demo.

---

## 5. Daily Development Journal

Use this section to record progress after each development session.

### Day 01 – 09/12/2026

**Focus:** Linux `/proc` and Process Enumeration

**Objectives**
- Understand the Linux `/proc` filesystem.
- Learn directory operations in C.
- Build the first Process Inspector.

**Completed Tasks**

1. Created the Linux Sentinel project structure.
2. Explored `/proc` and identified numeric directories representing process IDs.
3. Learned how to use:
   - `opendir()`
   - `readdir()`
   - `closedir()`
4. Implemented `is_numeric()` to validate numeric directory names.
5. Separated function declaration and implementation:
   - `include/process.h`
   - `src/process/process.c`
6. Created unit tests using `assert()`.
7. Successfully passed all unit tests.
8. Integrated `is_numeric()` into `process_inspector.c`.
9. Successfully enumerated process IDs from `/proc`.

**Test Results**

- [x] Numeric string validation.
- [x] Single digit validation.
- [x] Mixed alphanumeric rejection.
- [x] Alphabetic string rejection.
- [x] Empty string rejection.
- [x] NULL pointer rejection.

Result: All tests passed.

**Knowledge Acquired**

- C pointers and strings.
- NULL pointer handling.
- Character validation with `isdigit()`.
- Early return.
- Directory traversal in Linux.
- `continue` and loop control.
- Header files and source files.
- Unit testing with `assert()`.

**Problems Encountered**

- Missing function prototype.
- Incorrect function declaration.
- Missing `<ctype.h>` and `<stddef.h>`.
- Incorrect `print()` usage instead of `printf()`.
- Multiple `main()` functions when organizing unit tests.

**Current Blockers**

None.

**Next Session – Day 02**

Focus: Reading process information from `/proc/[PID]/status`.

Tasks:
1. Understand `fopen()`, `fgets()` and `fclose()`.
2. Read `/proc/1/status`.
3. Identify Name, State, PPid, VmRSS and VmSize.
4. Understand `sscanf()` and `%lu`.
5. Implement the first version of process information extraction.

---

## 6. Daily Update Template

Copy this section whenever starting a new development day.

### Day XX – DD/MM/YYYY

**Focus:**

**Objectives:**
- 
- 
- 

**Completed Tasks:**
1. 
2. 
3. 

**Code Changes:**
- Files created:
- Files modified:
- Functions implemented:

**Knowledge Acquired:**
- 
- 
- 

**Problems Encountered:**
- 

**Solutions:**
- 

**Test Results:**
- 

**Current Blockers:**
- 

**Next Session:**
1. 
2. 
3. 

---

## 7. Development Principles

1. Understand the Linux mechanism before implementing it.
2. Write modular and maintainable C code.
3. Separate declarations, implementations and tests.
4. Test individual functions before integration.
5. Handle errors and invalid inputs carefully.
6. Document technical decisions and problems.
7. Commit working milestones to Git.

---

## 8. Project Milestones

| Milestone | Deliverable |
|---|---|
| M1 | Process Enumeration |
| M2 | Process Information Extraction |
| M3 | Memory Analyzer |
| M4 | Thread Inspector |
| M5 | System Resource Monitor |
| M6 | Anomaly Detection and Logger |
| M7 | Testing and Final Documentation |

**Current Milestone:** M1 – Process Enumeration completed.

**Next Milestone:** M2 – Process Information Extraction.
