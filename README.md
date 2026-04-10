<div align="center">

![Output](Output.png)

</div>

<div align="center">

# ✈️ Flight Ticket Reservation System

> A comprehensive **Flight Ticket Reservation System** built using **Doubly Linked Lists** in C

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white) ![Data Structures](https://img.shields.io/badge/Data_Structures-555555?style=for-the-badge&logo=algorithm&logoColor=white) ![License](https://img.shields.io/badge/License-MIT-blue?style=for-the-badge) ![Status](https://img.shields.io/badge/Status-Completed-success?style=for-the-badge)

**Doubly Linked List | Dynamic Memory Allocation | CRUD Operations | Sorting**

</div>

---

## Table of Contents

- [About the Project](#-about-the-project)
- [Features](#-features)
- [Tech Stack](#-tech-stack)
- [Data Structures Used](#-data-structures-used)
- [Installation & Usage](#-installation--usage)
- [Project Workflow](#-project-workflow)
- [Learning Outcomes](#-learning-outcomes)

---

## About the Project

The **Flight Ticket Reservation System** is a console-based application that allows users to manage flight reservations efficiently. It demonstrates the practical implementation of **Doubly Linked Lists**, one of the fundamental data structures taught in our curriculum.

The system supports all basic **CRUD operations** — **Create**, **Read**, **Update**, and **Delete** — along with **sorting** capabilities based on reservation IDs.

---

## Features

| Feature                     | Description                                      |
| :-------------------------- | :----------------------------------------------- |
| **Add Reservation**         | Create a new reservation with passenger details  |
| **Display All**             | View all reservations in the system              |
| **Search by ID**            | Find a specific reservation using reservation ID |
| **Delete Reservation**      | Remove a reservation from the system             |
| **Sort Ascending**          | Sort reservations by ID in ascending order       |
| **Sort Descending**         | Sort reservations by ID in descending order      |
| **Bidirectional Traversal** | Navigate the list forward and backward           |

---

## Tech Stack

```
+------------------+------------------+------------------+
|   Programming    |   Data Structure |     Approach     |
+------------------+------------------+------------------+
|        C         | Doubly Linked    |  Modular Design  |
|     Language     |      List        |  Step-by-Step    |
+------------------+------------------+------------------+
```

- **Language**: C
- **IDE/Compiler**: GCC / Turbo C++
- **Data Structure**: Doubly Linked List
- **Algorithm**: Bubble Sort

---

## Data Structures Used

### Doubly Linked List

Each node in the linked list stores:

```
┌────────────────┬──────────────────┬───────────────┬──────────────────┬──────────────┬──────┬──────┐
│ reservation_id │ passenger_name   │ flight_number │   destination    │     date     │ prev │ next │
├──────────────────────────────────┼───────────────┼──────────────────┼──────────────┼──────┼──────┤
│     int        │    char[50]      │      int      │     char[50]     │   char[20]   │ node*│ node*│
└────────────────┴──────────────────┴───────────────┴──────────────────┴──────────────┴──────┴──────┘
```

### Key Concepts Applied

- ✅ **Pointers** — `next` and `prev` pointers for bidirectional traversal
- ✅ **Dynamic Memory Allocation** — `malloc()` and `free()` for runtime node creation
- ✅ **Structure** — `struct node` and `struct LL` for organized data management
- ✅ **Linked List Operations** — Insertion, Deletion, Searching, Traversal
- ✅ **Sorting** — Bubble Sort algorithm applied on linked list data

---

## Installation & Usage

### Step 1: Clone or Download the Project

```bash
git clone https://github.com/your-username/flight-ticket-reservation.git
cd flight-ticket-reservation
```

### Step 2: Compile the Code

```bash
gcc main.c -o flight_reservation
```

### Step 3: Run the Program

```bash
./flight_reservation
```

### Sample Output

```
=== Flight Reservation System ===
1. Add Reservation
2. Display All Reservations
3. Search Reservation by ID
4. Delete Reservation by ID
5. Exit
Enter your choice:
```

---

## Project Workflow

```
┌─────────────────────────────────────────────────────────────┐
│                    MAIN MENU                                │
│  1. Add    2. Display    3. Search    4. Delete    5. Exit  │
└─────────────────────────────────────────────────────────────┘
                              │
              ┌───────────────┼───────────────┐
              ▼               ▼               ▼
       ┌─────────────┐   ┌───────────┐   ┌───────────┐
       │  ADD NEW    │   │  DISPLAY  │   │  SEARCH   │
       │ RESERVATION │   │    ALL    │   │    BY ID  │
       └─────┬───────┘   └─────┬─────┘   └─────┬─────┘
             │                 │               │
             ▼                 ▼               ▼
      ┌────────────┐  ┌────────────┐  ┌────────────┐
      │ Create New │  │ Forward /  │  │ Traverse   │
      │   Node &   │  │  Sort &    │  │    List &  │
      │  Insert at │  │  Display   │  │   Return   │
      │    End     │  │  Results   │  │    Node    │
      └────────────┘  └────────────┘  └────────────┘
```

---

## Learning Outcomes

Through this project, we have gained hands-on experience in:

- Understanding and implementing **Doubly Linked Lists**
- Working with **pointers** and **dynamic memory allocation**
- ️Writing **modular and structured** C programs
- **Debugging** and **testing** linked list operations
- **Team collaboration** and **project management**

---
