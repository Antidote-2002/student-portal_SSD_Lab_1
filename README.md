# Student Portal Git Lab Project

A small C++ console application used to demonstrate practical Git workflows. The project stays intentionally simple so the focus remains on version control rather than building a full web portal.

## Prerequisites

- Git
- A C++17 compatible compiler such as `g++`
- A terminal
- A GitHub account for the remote repository

## Build

Compile from the project root:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o student_portal
```

## Run

```bash
./student_portal
```

## Project Structure

```text
student-portal/
├── include/
│   └── portal_utils.h
├── src/
│   └── portal_utils.cpp
├── .gitignore
├── README.md
└── main.cpp
```

## Git Workflow

Development is organized into small feature branches and descriptive commits. The repository demonstrates branching, merging, file operations, recovery tools, conflict resolution, and release tagging.

## Setup

Clone the repository and move into the project directory:

```bash
git clone <YOUR-GITHUB-REPOSITORY-URL>
cd student-portal
```

The project is implemented as a terminal-based student portal for demonstrating Git workflows.

## Input Validation

Menu input is validated before an option is processed.