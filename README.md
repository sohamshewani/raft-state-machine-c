# raft-state-machine-c

## Badges, Executive Overview & Problem Statement

[![Build Status](https://img.shields.io/github/actions/workflow/status/your-repo/your-repo/ci.yml?label=Build&style=flat-square)](https://github.com/your-repo/your-repo/actions/workflows/ci.yml)
[![License](https://img.shields.io/github/license/your-repo/your-repo?style=flat-square)](https://github.com/your-repo/your-repo/blob/main/LICENSE)
[![Code Style](https://img.shields.io/badge/code%20style-clang-format-brightgreen?style=flat-square)](https://github.com/your-repo/your-repo/tree/main/.clang-format)

## Executive Overview & Problem Statement

`raft-state-machine-c` is a high-performance, open-source implementation of the Raft consensus algorithm for state machines in the C programming language. This project addresses the need for robust distributed systems where state consistency and fault tolerance are critical.

### Problem Statement

In distributed systems, ensuring data consistency across multiple nodes is challenging. The Raft consensus algorithm provides a reliable and efficient way to manage state machine logs and commands, ensuring that a cluster of nodes can maintain a single source of truth. This project aims to provide a lightweight, modular, and easy-to-integrate implementation of Raft that can be used in various enterprise applications.

## ASCII Architecture / Flow Diagram

```plaintext
+-------------------------------------+
|           Application               |
+-------------------------------------+
              |
              v
+-------------------------------------+
| Raft State Machine - Leader         |
|  +----------------+                |
|  | Log Entries    |                |
|  +----------------+                |
|  +----------------+                |
|  | Command Queue  |                |
|  +----------------+                |
|  +----------------+                |
|  | Append Entries |                |
|  +----------------+                |
+-------------------------------------+
              |
              v
+-------------------------------------+
| Raft State Machine - Follower       |
|  +----------------+                |
|  | Log Entries    |                |
|  +----------------+                |
|  +----------------+                |
|  | Append Entries |                |
|  +----------------+                |
+-------------------------------------+
              |
              v
+-------------------------------------+
| Raft State Machine - Candidate      |
|  +----------------+                |
|  | Vote Request   |                |
|  +----------------+                |
|  +----------------+                |
|  | Vote Response  |                |
|  +----------------+                |
+-------------------------------------+
```

## Algorithmic & Design Decisions

### Concurrency Model

- **Thread Per Raft Node**: Each Raft node is handled by a separate thread to ensure non-blocking communication and to handle multiple concurrent operations.
- **Spinlocks for Critical Sections**: Spinlocks are used for managing critical sections to avoid thread context switches and improve performance.

### Data Structures

- **Log Entries**: Each log entry contains the command to be executed and a term identifier.
- **Command Queue**: A queue that holds commands to be executed by the state machine.
- **Append Entries**: A data structure used to send and receive log entries between nodes.

### Trade-Offs

- **Performance vs. Memory Usage**: The use of spinlocks and thread per node can improve performance but may increase memory usage and overhead.
- **Simplicity vs. Flexibility**: The project prioritizes simplicity and ease of use, but this may limit some advanced configurations.

## Installation, Build Instructions & CLI Command Recipes

### Prerequisites

- C Compiler (e.g., GCC, Clang)
- Make
- Git

### Installation

```sh
git clone https://github.com/your-repo/raft-state-machine-c.git
cd raft-state-machine-c
make
```

### Build Instructions

1. **Clone the Repository**:
   ```sh
   git clone https://github.com/your-repo/raft-state-machine-c.git
   cd raft-state-machine-c
   ```

2. **Build the Project**:
   ```sh
   make
   ```

3. **Run the Tests**:
   ```sh
   make test
   ```

### CLI Command Recipes

```sh
# Start the Raft node
./raft-node --config config.json

# Run benchmark tests
./raft-bench --nodes 3 --iterations 10000
```

## Test Coverage & Benchmark Results

### Test Coverage

The project uses `lcov` for generating test coverage reports. The coverage report can be generated with the following command:

```sh
make test-coverage
```

### Benchmark Results

The project includes a benchmark suite to test the performance of the Raft consensus algorithm. The results are logged to a file and can be visualized using tools like `gnuplot`.

```sh
make benchmark
```

Example benchmark output:

```plaintext
Benchmark Results:
-------------------
Leader Elected: 20000
Follower Sync: 50000
Candidate Request: 100000
```

For more detailed results, refer to the `benchmark_results.txt` file in the build directory.

---

This README provides a comprehensive overview of the `raft-state-machine-c` project, including its architecture, key design decisions, and how to build and test it.