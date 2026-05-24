# 🔗 MyLinkedList & MyQueue — Templated C++ Data Structures

A from-scratch implementation of a **doubly linked list** and a **FIFO queue** in C++, both fully templated and covered by dedicated test suites with pass/fail reporting.

---

## Features

- Templated `MyLinkedList<T>` — works with any type
- Doubly linked nodes with `head`, `tail`, and `size` tracking
- Insert at front, back, or any index
- Remove by index, value, first, or last
- In-place list reversal
- Bounds-checked `get()` and `operator[]` with exceptions
- `MyQueue<T>` built on top of `MyLinkedList` with clean FIFO semantics
- Lightweight test framework with `[PASS]` / `[FAIL]` output and success rate

---

## Project Structure

```
.
├── MyLinkedList.h        # Doubly linked list (templated)
├── MyQueue.h             # Queue built on MyLinkedList (templated)
├── linkedListTest.cpp    # Full test suite for MyLinkedList
└── myQueueTests.cpp      # Full test suite for MyQueue
```

---

## `MyLinkedList<T>`

A doubly linked list with `prev` / `next` pointers on every node.

| Method | Description |
|---|---|
| `add(value)` | Insert at front |
| `add(value, index)` | Insert at specific index |
| `addLast(value)` | Insert at back |
| `removeAt(index)` | Remove by index |
| `removeFirst()` | Remove head node |
| `removeLast()` | Remove tail node |
| `removeValue(value)` | Remove first occurrence of value |
| `get(index)` | Return value at index (throws if out of range) |
| `operator[](index)` | Reference access (throws if out of range) |
| `reverse()` | Reverse the list in place |
| `reset()` | Delete all nodes, reset to empty |
| `print()` | Print all elements with `<->` separators |
| `getSize()` | Return current element count |

---

## `MyQueue<T>`

A FIFO queue backed by `MyLinkedList<T>`.

| Method | Description |
|---|---|
| `enqueue(value)` | Add to back of queue |
| `dequeue()` | Remove and return front (throws if empty) |
| `front()` | Peek at front without removing (throws if empty) |
| `isEmpty()` | Returns `true` if queue has no elements |
| `size()` | Returns element count |

---

## Getting Started

### Prerequisites

- C++11 or later (`g++`, `clang++`)

### Build & Run

Add a `main.cpp` that calls the test functions:

```cpp
#include <iostream>
#include "MyLinkedList.h"
#include "MyQueue.h"

int testLinkedList();
int myQueueTests();

int main() {
    testLinkedList();
    myQueueTests();
    return 0;
}
```

```bash
g++ -std=c++11 -o tests main.cpp linkedListTest.cpp myQueueTests.cpp
./tests
```

### Example Output

```
===== LINKED LIST TESTS =====

[PASS] Empty list size == 0
[PASS] Add front size == 3
[PASS] Front element is 30
...
======================
TESTS PASSED: 26 / 26
SUCCESS RATE: 100%
======================

===== QUEUE TESTS =====

[PASS] Queue starts empty
[PASS] Size == 0 initially
[PASS] Front after enqueue (FIFO)
...
======================
TESTS PASSED: 18 / 18
SUCCESS RATE: 100%
======================
```

---

## Test Coverage

### Linked List Tests
- Empty state
- `add` front, back, and at index
- `operator[]` get and set
- `removeAt` front, middle, and last
- `removeValue`
- `reverse` (including single element)
- `reset`
- String type (`MyLinkedList<string>`)
- Edge cases: remove on empty list
- Exception handling for out-of-range access

### Queue Tests
- Empty state
- Enqueue / dequeue FIFO order
- `front` peek without removal
- Mixed enqueue/dequeue operations
- Exception on `dequeue` and `front` when empty
- String type (`MyQueue<string>`)

---

## Design Notes

- **Doubly linked** — every node holds both `next` and `prev`, enabling O(1) removal from either end.
- **Queue as adapter** — `MyQueue` delegates entirely to `MyLinkedList`, keeping the queue implementation minimal and correct by construction.
- **No STL containers** — both structures are built from scratch as a data structures exercise.

---

## Limitations

- `get()` and `operator[]` are O(n) — no random access optimization
- No iterator support
- Not thread-safe

---

## License

This project is for educational purposes. Feel free to use and modify it.
