# adaptive-spaced-repetition-system

## Badges

[![GitHub](https://img.shields.io/github/license/alibaba/adaptive-spaced-repetition-system)](https://github.com/alibaba/adaptive-spaced-repetition-system/blob/main/LICENSE)
[![GitHub last commit](https://img.shields.io/github/last-commit/alibaba/adaptive-spaced-repetition-system)](https://github.com/alibaba/adaptive-spaced-repetition-system/commits/main)
[![GitHub stars](https://img.shields.io/github/stars/alibaba/adaptive-spaced-repetition-system?style=social)](https://github.com/alibaba/adaptive-spaced-repetition-system/stargazers)
[![GitHub watchers](https://img.shields.io/github/watchers/alibaba/adaptive-spaced-repetition-system?style=social)](https://github.com/alibaba/adaptive-spaced-repetition-system/watchers)
[![GitHub forks](https://img.shields.io/github/forks/alibaba/adaptive-spaced-repetition-system?style=social)](https://github.com/alibaba/adaptive-spaced-repetition-system/network/members)

## Executive Overview & Problem Statement

Adaptive Spaced Repetition System (ASRS) is designed to optimize the learning process by utilizing the principles of the spaced repetition algorithm. The system aims to provide an efficient and effective way to learn and retain information through spaced repetition, which has been proven to be a highly effective method for long-term memory retention.

The main problem ASRS addresses is the inefficiency and lack of personalization in traditional learning methods. Existing systems often fail to adapt to the individual learning pace and forget rate of the user, leading to suboptimal learning outcomes.

## ASCII Architecture / Flow Diagram

```plaintext
+---------------------------------------------------+
|                  User Interface                   |
+---------------------------------------------------+
                 |              |
                 v              v
+---------------------------------------------------+  +-----------------+
|         Learning Engine (C++)                     |  |     Database     |
+---------------------------------------------------+  +-----------------+
                 |              |
                 v              v
+---------------------------------------------------+  +-----------------+
|     Algorithmic & Data Structures Logic            |  |     Statistics   |
+---------------------------------------------------+  +-----------------+
                 |              |
                 v              v
+---------------------------------------------------+  +-----------------+
|                  User Feedback                   |  |     Logs         |
+---------------------------------------------------+  +-----------------+
```

## Algorithmic & Design Decisions

### Concurrency Model

The system is designed to be non-blocking and asynchronous, utilizing a thread pool for handling I/O operations and background tasks. This approach ensures that the user interface remains responsive and that background processes do not interfere with the user experience.

### Data Structures

- **CardModel**: Represents a learning card, containing fields for the front and back of the card, interval, and other metadata.
- **UserModel**: Represents the user and their learning progress, including a collection of cards and their associated intervals.
- **LearningEngine**: Manages the learning process, implementing the spaced repetition algorithm and handling user interactions.

### Trade-Offs

- **Simplicity vs. Flexibility**: While the current implementation focuses on simplicity, future versions may introduce more flexible configurations and customization options.
- **Performance vs. Complexity**: The system is optimized for performance, but the use of complex algorithms and data structures can introduce additional complexity.

## Installation, Build Instructions & CLI Command Recipes

### Prerequisites

- C++17 compiler
- CMake

### Building the Project

1. **Clone the Repository**

   ```sh
   git clone https://github.com/alibaba/adaptive-spaced-repetition-system.git
   cd adaptive-spaced-repetition-system
   ```

2. **Build the Project**

   ```sh
   mkdir build
   cd build
   cmake ..
   make
   ```

### Running the CLI

To run the CLI, navigate to the `build` directory and execute the following command:

```sh
./adaptive-spaced-repetition-system
```

### Sample CLI Commands

- **Start a New Session**

  ```sh
  ./adaptive-spaced-repetition-system start
  ```

- **View Statistics**

  ```sh
  ./adaptive-spaced-repetition-system stats
  ```

- **View Logs**

  ```sh
  ./adaptive-spaced-repetition-system logs
  ```

## Test Coverage & Benchmark Results

### Test Coverage

The project includes a comprehensive test suite using Google Test framework. The test coverage is regularly updated and maintained to ensure the reliability of the codebase.

### Benchmark Results

The system has been benchmarked using a set of predefined learning tasks. The results demonstrate that the system efficiently handles a large number of learning cards and provides optimal learning intervals, significantly reducing the time required to retain information.

## Contributing

We welcome contributions from the community! Please refer to the [CONTRIBUTING.md](CONTRIBUTING.md) file for guidelines on how to get started.

## License

This project is licensed under the MIT License. For more details, see the [LICENSE](LICENSE) file.

---

This README provides an overview of the Adaptive Spaced Repetition System, its architecture, and how to get started with it. For further details, please refer to the project documentation and source code.