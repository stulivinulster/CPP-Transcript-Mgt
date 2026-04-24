# Detailed Summary of Stuart's Transcript Management System

## Project Overview

This is a **C++ console application** for managing student transcript data. It reads a `.csv` file of grades, provides statistical analysis, and allows manual grade entry. The project consists of 5 core classes.

---

## Class-by-Class Breakdown

### 1. `TranscriptEntry` — Data Model
**File:** `TranscriptEntry.h / .cpp`

Represents a **single row** in the transcript dataset.

**Data fields stored:**
- `name` (string) — student name
- `subject` (string) — subject name
- `transcriptType` (enum) — Semester1, Semester2, Semester3, or unknown
- `grade` (double) — numeric grade
- `amount` (double) — declared but unused

**Skills demonstrated:**
- Designing a **data class / struct-like object** in C++
- Using **`enum class`** for type-safe categorical data (`TranscriptType`)
- Writing **static utility methods** inside a class (`stringToTranscriptType`, comparators)
- Writing **comparator functions** for use with `std::sort`:
  - `compareByname` — alphabetical sort
  - `compareBygradeAsc` — ascending grade sort
  - `compareBygradeDesc` — descending grade sort

> ⚠️ **Bug present:** In `stringToTranscriptType`, the `||` conditions are written as `s == "semester1" || "Semester1"` — the second operand is always truthy, so every string returns `Semester1`.

---

### 2. `FileReadercsv` — CSV Parser
**File:** `FileReadercsv.h / .cpp`

Handles all **file I/O and string parsing** to convert raw CSV data into `TranscriptEntry` objects.

**Key functions:**
| Function | Purpose |
|---|---|
| `readCSV(filename)` | Opens a `.csv` file, reads it line by line, returns a `vector<TranscriptEntry>` |
| `split(string, char)` | Tokenises a string by a delimiter using `istringstream` |
| `stringsToTE(vector)` | Converts a 4-cell row into a `TranscriptEntry` (used when reading file) |
| `stringsToTE(grade, name, subject, type)` | Overload for converting manual user input into a `TranscriptEntry` |

**Skills demonstrated:**
- **File I/O** with `std::ifstream`
- **String stream parsing** with `std::istringstream`
- **Exception handling** with `try/catch` and `throw` — bad rows are skipped gracefully
- **Function overloading** — two versions of `stringsToTE`
- Using **`std::stod()`** safely to convert string to double
- **Static methods** — all methods are static, making the class a utility/helper

---

### 3. `Transcript` — Dataset Manager
**File:** `Transcript.h / .cpp`

Acts as the **central data store and analytics engine**, holding all `TranscriptEntry` records and providing query and statistics methods.

**Key functions:**
| Function | Purpose |
|---|---|
| `init(filename)` | Loads the CSV via `FileReadercsv` |
| `getKnownSubjects()` | Returns deduplicated list of all subjects |
| `getKnownNames()` | Returns deduplicated list of all student names |
| `PrintSubjects()` / `PrintNames()` | Prints those lists to console |
| `getRecords(subject)` | Filters records by subject |
| `getRecords(type, subject, name)` | Filters by all three fields (overload) |
| `getRecordfromName(name)` | Filters records by student name |
| `insertRecord(entry)` | Adds a new entry and re-sorts by name |
| `getHighGrade(records)` | Returns the maximum grade from a subset |
| `getLowGrade(records)` | Returns the minimum grade from a subset |
| `getAverage(records)` | Returns the average grade, rounded up with `ceil()` |

**Skills demonstrated:**
- **`std::map` for deduplication** — using a map as a set to collect unique subjects/names
- **Filtering with loops** — iterating `records` and building subset vectors
- **Method overloading** — two `getRecords()` signatures
- **Static analysis methods** — `getHighGrade`, `getLowGrade`, `getAverage` are static, callable without an instance
- **Sorting after insertion** — `std::sort` with a custom comparator
- **Separation of concerns** — data storage, querying, and statistics are all in one cohesive class

---

### 4. `LoginfileMain` — Application Logic
**File:** `LoginfileMain.h / .cpp`

The **controller layer** — handles user interaction for the file-management feature, bridging input/output with the `Transcript` data layer.

**Key functions:**
| Function | Purpose |
|---|---|
| `LoginfileMain()` constructor | Prompts for a filename and initialises the `Transcript` |
| `init()` | Main event loop — prints menu, reads input, dispatches actions |
| `getFilename()` | Repeatedly prompts until a valid, openable file path is given |
| `getUserOption()` | Reads an integer choice (1–6) safely from `std::cin` |
| `printMenu()` | Displays the 6-option menu |
| `processUserOption(int)` | Dispatches to the appropriate action based on user choice |
| `printTranscriptStats()` | Loops all subjects and prints high/low/average grades |
| `getaverageofname()` | Prompts for a name and prints that student's average |
| `entergrade()` | Parses a comma-separated manual entry and inserts it into the dataset |
| `printHelp()` | Prints a brief description |

**Skills demonstrated:**
- **Event loop pattern** — `while(true)` with a `break` on exit choice
- **Input validation loop** — `getFilename()` keeps retrying until `ifstream` opens successfully
- **Safe integer parsing** — `std::stoi` wrapped in `try/catch`
- **Composing classes** — `LoginfileMain` owns a `Transcript` member and delegates to it
- **Manual CSV entry parsing** — splits user input string, validates cell count, constructs `TranscriptEntry`

---

### 5. `Menu` — Top-Level Interface
**File:** `Menu.h / .cpp`

The **entry point UI layer**, providing the outermost menu that routes to different sub-programmes (currently only Stuart's is implemented).

**Key functions:**
| Function | Purpose |
|---|---|
| `init()` | Outer event loop — prints menu, dispatches, exits on option 5 |
| `printMenu()` | Shows 5 options including slots for teammates |
| `getUserInput()` | Reads and parses an integer menu choice |
| `processUserInput(int)` | Routes choice 2 to `LoginfileMain`; others are placeholder stubs |

**Skills demonstrated:**
- **Layered architecture** — `Menu` → `LoginfileMain` → `Transcript` → `TranscriptEntry`
- **Object instantiation inside a branch** — `LoginfileMain app{}` is created on-demand inside option 2
- **Extensible design** — slots 3 and 4 are reserved for teammates' modules

---

## Overall Skills & Concepts Demonstrated

| Category | Skills |
|---|---|
| **OOP Design** | Class decomposition, encapsulation, member vs static methods, constructor initialisation |
| **Data Structures** | `std::vector`, `std::map` for deduplication, custom sorting |
| **File I/O** | `std::ifstream`, line-by-line reading, path validation loop |
| **String Processing** | `std::istringstream`, `split()`, `std::stoi`, `std::stod` |
| **Error Handling** | `try/catch/throw`, graceful skipping of bad CSV rows |
| **Algorithms** | `std::sort` with lambda-style comparators, linear search/filter, max/min/average |
| **Architecture** | 4-layer MVC-like structure (Menu → Controller → Model → Data) |
| **C++ Specifics** | `enum class`, `#pragma once`, `static` methods, function overloading, `std::getline` |

---

## Known Bugs to Fix

1. **`stringToTranscriptType`** — `||` used incorrectly; should be `s == "Semester1"` not `|| "Semester1"` (non-empty string literal is always `true`)
2. **`getFilename()`** — opens a file with an empty string before the loop begins, which is harmless but unnecessary
3. **`amount` field** in `TranscriptEntry` is declared but never assigned or used
4. **`Transcript` member named `Transcript`** in `LoginfileMain` — same name as the class type, which compiles but is confusing and error-prone
