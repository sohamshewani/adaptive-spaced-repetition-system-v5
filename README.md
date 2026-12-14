# adaptive-spaced-repetition-system

## Badges

[![GitHub license](https://img.shields.io/badge/license-MIT-blue.svg)](https://github.com/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system/blob/main/LICENSE)
[![GitHub release](https://img.shields.io/github/release/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system.svg)](https://github.com/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system/releases)
[![GitHub forks](https://img.shields.io/github/forks/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system.svg)](https://github.com/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system/network/members)
[![GitHub stars](https://img.shields.io/github/stars/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system.svg)](https://github.com/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system/stargazers)
[![GitHub issues](https://img.shields.io/github/issues/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system.svg)](https://github.com/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system/issues)
[![GitHub pull requests](https://img.shields.io/github/issues-pr/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system.svg)](https://github.com/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system/pulls)

## Executive Overview & Problem Statement

The **adaptive-spaced-repetition-system** is an open-source C++ project designed to implement a highly scalable and efficient spaced repetition algorithm. This system is intended to help users memorize information more effectively by presenting material at optimized intervals.

### Problem Statement
Many learning and educational tools use the concept of spaced repetition to optimize the learning process. However, implementing such a system efficiently and with high scalability can be challenging, especially when dealing with large datasets. The goal of this project is to provide a robust and scalable solution that can handle the complexities of spaced repetition while offering an intuitive user experience.

## ASCII Architecture / Flow Diagram

```
+-------------------+
| User Interface    |
+-------------------+
         |
         v
+-------------------+
| Data Storage Layer |
+-------------------+
         |
         v
+-------------------+          +-------------------+
| Spaced Repetition  |          | Concurrency Model  |
| Algorithm Layer    |          +-------------------+
+-------------------+          +-------------------+
         |                            |
         v                            v
+-------------------+          +-------------------+
| User Input Layer  |          | Logging & Metrics |
+-------------------+          +-------------------+
         |
         v
+-------------------+
| Database          |
+-------------------+
```

### Key Components:

- **User Interface Layer**: Handles user interactions and provides a user-friendly interface.
- **Spaced Repetition Algorithm Layer**: Implements the core logic for the spaced repetition algorithm.
- **Concurrency Model Layer**: Manages the concurrency and parallelism of the algorithm to ensure efficient processing.
- **Data Storage Layer**: Manages the storage and retrieval of user data and learning materials.
- **Logging & Metrics Layer**: Collects and logs performance metrics and system logs for monitoring and analysis.

## Algorithmic & Design Decisions

### Concurrency Model

The system employs a multi-threaded concurrency model to handle the high load of spaced repetition operations. Each user session is managed by a separate thread to ensure that the user experience remains smooth and responsive. The threads are managed using a thread pool, which dynamically adjusts based on the current workload.

### Data Structures

- **User Profiles**: A structure that contains the user's name, preferences, and learning history.
- **Cards**: A structure that represents a single learning card, containing the question, answer, and repetition schedule.
- **Repetition Schedule**: A data structure that tracks the next review time for each card.

### Trade-offs

- **Performance vs. Complexity**: The use of a multi-threaded architecture enhances performance but increases the complexity of the system.
- **Scalability vs. Memory Usage**: The system is designed to handle a large number of users and cards, which may increase memory usage but ensures scalability.

## Installation, Build Instructions & CLI Command Recipes

### Prerequisites

- C++17 compiler
- CMake 3.13 or later
- Make

### Installation Steps

1. Clone the repository:
   ```sh
   git clone https://github.com/AdaptiveSpacedRepetitionSystem/adaptive-spaced-repetition-system.git
   cd adaptive-spaced-repetition-system
   ```

2. Set up your environment:
   ```sh
   mkdir build
   cd build
   cmake ..
   ```

3. Build the project:
   ```sh
   make
   ```

### CLI Command Recipes

- **Run the application**:
  ```sh
  ./adaptive-spaced-repetition-system
  ```

- **Run tests**:
  ```sh
  make test
  ```

- **Generate a code coverage report**:
  ```sh
  make coverage
  ```

## Test Coverage & Benchmark Results

### Test Coverage

The project utilizes a comprehensive testing framework to ensure code quality and reliability. The test coverage is regularly checked and maintained to ensure that the codebase remains robust.

### Benchmark Results

Benchmark results are available in the `benchmark` directory. The results are regularly updated to reflect the performance of the system under various conditions.

For detailed benchmark results, run:
```sh
make benchmark
```

The results will be stored in `benchmark/results.txt`.

---
This README provides a high-level overview of the adaptive-spaced-repetition-system project, including its architecture, key design decisions, and setup instructions.