Task List Manager (Linked List Implementation)

A simple command-line task list manager built in C++ as a hands-on exercise in low-level data structure design. Instead of relying on standard library containers, this project implements its own singly linked list from scratch to model and manage tasks — with manual control over memory allocation, node linkage, and traversal.

This project was built as part of a self-directed study track in computer science fundamentals, focused on understanding how data structures work at the memory level, not just how to use them.

Overview

Each task is stored as a node in a singly linked list, allocated dynamically on the heap. The program supports adding, removing, listing, fetch tasks in the list and marking tasks as complete, with all node connections managed manually through raw pointers.

This project was chosen specifically to practice:

Dynamic memory allocation on the heap using new / delete, with manual lifecycle management (no garbage collector, no smart pointers)
Pointer manipulation between nodes — updating next (and prev, if doubly linked) pointers directly to insert, remove, and traverse elements
Singly linked list mechanics — head/tail tracking, null-terminated traversal, edge cases (empty list, single node, removing the head/tail)
Fundamental data structure design — building a container from first principles instead of using std::list or std::vector
Project Structure:

todoList
|
├── src/
|    ├── main.cpp        # Entry point, menu/CLI loop
|    ├── todo.h          # Node struct/functions call definition
|    ├── todo.cpp        # LinkedList rules/functions implementation
├── README.md            # Documenta that explains the project

Adjust the file names above to match your actual project layout.

Building and Running
bash
g++ -o todolist main.cpp todo.cpp
./tasklist

Replace this with your program's actual CLI output.

What I Learned

Building this project reinforced how linked lists work below the abstraction most languages provide by default:

How heap-allocated memory differs from stack memory, and why manual allocation requires manual deallocation to avoid leaks
How pointer reassignment — not the data itself — is what actually performs an "insert" or "remove" operation in a linked list
Why traversal must always be done relative to a stored reference (like head), since there's no indexing like in an array
Possible Improvements
Convert to a doubly linked list for O(1) backward traversal
Add persistence (save/load tasks from a file)
Replace raw pointers with smart pointers (std::unique_ptr) as a comparison exercise in memory ownership models