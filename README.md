---

# **README.md**


# Multithreaded Data Pipeline (C++17)

A clean, production-style **3-stage multithreaded pipeline** implemented in modern C++17 using `std::thread`, `std::mutex`, and `std::condition_variable`.

This project demonstrates:
- Thread-safe communication using blocking queues  
- Producer → Worker → Consumer pipeline design  
- Clean shutdown without deadlocks  
- Practical use of concurrency primitives  
- Modular, maintainable architecture  

---

## 🚀 Features

- **ThreadSafeQueue<T>**
  - Mutex-protected queue
  - Blocking `pop()` with condition variables
  - Clean `shutdown()` to avoid infinite waiting

- **Producer Thread**
  - Reads input line-by-line from a file
  - Pushes raw data into Queue1

- **Worker Thread**
  - Pops strings from Queue1  
  - Converts to integer  
  - Applies processing (multiply by 2)  
  - Pushes processed output into Queue2

- **Consumer Thread**
  - Pops processed integers  
  - Writes results to output file

- **Graceful Pipeline Shutdown**
  - No deadlocks
  - No busy waiting
  - Proper wakeup of all threads

---

## 📁 Project Structure

```

Multithreaded_Data_Pipeline/
│
├── include/
│   ├── ThreadSafeQueue.hpp
│   ├── Producer.hpp
│   ├── Worker.hpp
│   ├── Consumer.hpp
│
├── src/
│   ├── ThreadSafeQueue.cpp
│   ├── Producer.cpp
│   ├── Worker.cpp
│   ├── Consumer.cpp
│   ├── main.cpp
│
├── data/
│   └── input.txt
│
├── output/
│   └── output.txt
│
└── CMakeLists.txt

```

---

## 🧵 Pipeline Flow

```

File → Producer → Queue1 → Worker → Queue2 → Consumer → Output File

````

Each stage runs in its own thread.  
Queues decouple the stages, allowing parallelism and smooth flow.

---

## 🛠️ Build & Run

From the project root:

```bash
mkdir build
cd build
cmake ..
make
./pipeline
````

The program will read:

```
../data/input.txt
```

…and write results to:

```
../output/output.txt
```

---

## 📌 Example

**input.txt**

```
10
20
30
100
abcd
55
```

**output.txt**

```
20
40
60
200
0
110
```

---

## 📚 Concepts Demonstrated

* Concurrency (std::thread)
* Synchronization (mutex, lock_guard, unique_lock)
* Condition variables (wait/notify)
* Thread-safe queue design
* Graceful shutdown signaling
* Modular C++ project design
* CMake build system

---

## 🔧 Future Extensions

* Add multiple workers (scalable pipeline)
* Add batching for higher throughput
* Add logging thread
* Replace integer logic with real processing (JSON, CSV, sensor data, trading ticks)

---

## 📄 License

Open-source. Free to use and modify.

---


