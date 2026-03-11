# LRU Cache Implementation

## Overview

This project implements a **Least Recently Used (LRU) Cache** using **C++**.
The cache supports efficient insertion and retrieval operations while maintaining the most recently accessed elements at the front.

An **LRU Cache** removes the **least recently used element** when the cache reaches its maximum capacity.

The implementation uses a combination of:

* **Doubly Linked List (`list`)**  to maintain access order
* **Hash Map (`unordered_map`)**  for O(1) lookup of elements

---

## Key Features

* Supports **O(1)** `get` and `put` operations
* Automatically removes the **least recently used item** when capacity is exceeded
* Maintains cache order using a **doubly linked list**
* Efficient access using **hash-based indexing**

---

## Data Structures Used

| Data Structure              | Purpose                                |
| --------------------------- | -------------------------------------- |
| Doubly Linked List (`list`) | Maintains order of recently used items |
| Hash Map (`unordered_map`)  | Provides fast access to elements       |

---

## Cache Operations

### 1. `feedin(key, data)`

Inserts data into the cache.

* If the key already exists → update value and move it to the front.
* If cache is full → remove least recently used element.

### 2. `gettin(key)`

Retrieves data associated with the given key.

* If key exists → returns data and moves it to the front.
* If key does not exist → returns `"0"`.

---

## Time Complexity

| Operation  | Complexity |
| ---------- | ---------- |
| `feedin()` | O(1)       |
| `gettin()` | O(1)       |

The constant time complexity is achieved using **hashing and linked list operations**.

---

## Example

### Input Operations

```cpp
LRU_Cache lru1(2);

lru1.feedin(1,"beta");
lru1.feedin(3,"alpha");
lru1.feedin(8,"gamma");
```

### Output

```
The size of this LRU Cache is : 2
0
alpha
0
gamma
```

Explanation:

* Cache capacity = **2**
* When inserting `8`, key `1` is removed because it was **least recently used**

---

## How to Run

Compile the program:

```
g++ lru_cache.cpp -o lru_cache
```

Run the program:

```
./lru_cache
```

---

## Concepts Demonstrated

* C++ Standard Template Library
* Hashing (`unordered_map`)
* Doubly Linked List
* Cache Eviction Policies
* Efficient Data Structure Design

---

## Author

**Sanskar Pandey**

B.Tech Student | Data Structures & Algorithms Enthusiast
