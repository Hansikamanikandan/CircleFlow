# 🔄 CircleFlow
### Where the End Becomes the Beginning.

> Why stop at the end when you can begin again?

Welcome to **CircleFlow** — a hands-on exploration of Circular Queue implementation using C++.

This project is part of my Data Structures and Algorithms journey, where I explore how data moves, how memory is managed, and how simple logical changes can make data structures more efficient.

---

## 🌍 The Idea Behind CircleFlow

Imagine a circular conveyor belt.

Items move forward in an orderly sequence. Once the belt reaches its last position, it doesn't stop. It circles back to the beginning and continues using available spaces.

That's the idea behind a **Circular Queue**.

A Circular Queue follows the **FIFO (First In, First Out)** principle, where the first element inserted is the first one removed.

Unlike a simple linear array queue, a circular queue allows previously occupied positions to be reused after deletion.

## ⚙️ The Functionalities

| Operation | Purpose |
|---|---|
| Enqueue | Insert an element at the rear |
| Dequeue | Remove an element from the front |
| Peek / Front | View the frontmost element |
| isEmpty | Check whether the queue is empty |
| isFull | Check whether the queue is full |
| Display | Display the elements in queue order |

## 🔁 The Circular Movement

### 01. ENQUEUE — Enter the Flow
A new element enters at the rear of the queue.

### 02. DEQUEUE — Move Forward
The front element is removed, making its position available for reuse.

### 03. WRAP AROUND — Complete the Circle
When the rear reaches the final array position, circular indexing allows it to return to the beginning if space is available.

### 04. PEEK — Observe the Front
Access the first element without removing it.

### 05. FULL & EMPTY — Manage the Flow
The queue checks whether it has available capacity or contains no elements.

---

## 🧠 Why Circular Queue Instead of Linear Queue?

A linear queue implemented using a fixed-size array can encounter a situation where the rear reaches the last position even though earlier positions have become empty.

A circular queue solves this limitation by reusing those available positions.

**The key idea is circular indexing:**

`(index + 1) % capacity`

This allows the index to return to zero after reaching the last array position.

---

## 🌐 Where Is This Used in the Real World?

Circular queues are useful wherever data needs to move continuously through a fixed-size buffer.

### 01. CPU Scheduling
Circular Queue principles are used in Round Robin scheduling, where processes receive turns in a repeating cycle.

### 02. Network Data Buffers
Circular buffers help manage incoming and outgoing data packets efficiently.

### 03. Audio & Video Streaming
Buffering systems can use circular buffers to manage continuous streams of data.

### 04. Keyboard Buffers
Input buffering can use circular structures to temporarily store keystrokes before processing.

### 05. Embedded Systems
Circular buffers are useful in systems that continuously collect sensor readings or other incoming data.

---

## 🛠️ Tech Stack

| Category | Details |
|---|---|
| Language | C++ |
| Data Structure | Circular Queue |
| Principle | FIFO |
| Implementation | Array-based circular indexing |
| Core Concepts | Arrays, Indexing, Modulo Operator, Memory Management |
| Interface | Console-based application |

## 🎓 What This Project Added to My Learning Journey

CircleFlow helped me understand that efficient programming is not only about performing operations but also about making better use of available resources.

Through this implementation, I explored:

- The difference between Linear Queue and Circular Queue.
- How FRONT and REAR positions change.
- How circular indexing works.
- How the modulo operator enables wraparound.
- How to avoid wasted array positions.
- How FIFO behavior is maintained during insertion and deletion.
- How data structures support real-world buffering and scheduling systems.

**My biggest realization:** Sometimes, the smartest solution isn't increasing the available space. It's learning how to reuse the space you already have.

---

## 🗺️ My DSA Journey

Every data structure introduces a new way of thinking.

- [x] List ADT
- [x] Linked List
- [x] Stack
- [x] Circular Queue
- [ ] Trees
- [ ] Graphs
- [ ] Searching & Sorting
- [ ] Advanced Problem Solving

*Not just completing topics — understanding the logic behind them.*

---

## 💭 A Note from My Journey

A Circular Queue taught me something interesting.

Reaching the end doesn't always mean stopping. Sometimes, it means finding a way to start again.

That's exactly how I want my learning journey to work.

Every mistake becomes an opportunity. Every new concept builds on the previous one. Every implementation brings me one step closer to becoming a better problem solver.

**My journey in DSA is a continuous loop of learning, implementing, improving, and beginning again.** 💗

---

<p align="center">
  <b>🔄 KEEP THE DATA MOVING. KEEP THE LEARNING FLOWING.</b>
</p>

---

## 👩‍💻 Author

**Hansika B. M.**

Computer Science & Engineering Student | Aspiring Software Developer

Exploring Data Structures, strengthening problem-solving skills, and building one concept at a time.

<p align="center">
  <i>Built with curiosity, logic, and a love for learning. 💗</i>
</p>
