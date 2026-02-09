# 📥 Stack Implementation (OOP C++)

A console-based Stack data structure implemented in C++ using Object-Oriented Programming (OOP) principles.
This project builds a LIFO (Last-In First-Out) stack by reusing a custom Queue, which itself is implemented using a Dynamic Array, without using any STL containers.

# 📌 Features
# 🧱 Internal Structure

Stack is implemented by inheriting from a custom Queue

Queue internally uses a Dynamic Array

No STL containers (stack, queue, vector, list, etc.)

Fully template-based for reusability with any data type

Manual memory management using dynamic allocation

# ➕ Stack Operations

Push element to the top of the stack

Pop element from the top

Access Top element

Access Bottom element

# 🔍 Access & Update Operations

Get item by index

Update item by index

Insert after a specific index

Insert at top

Insert at bottom

# 🔄 Stack Utilities

Reverse the stack

Check if stack is empty

Get current stack size

Clear the entire stack

Print stack contents in order

# 🖥️ Console Output

Clear and readable output of stack contents, for example:
```
10 20 30 40 50
```

All operations are tested step-by-step using a console-based driver program.

# 🧠 Concepts Used

Object-Oriented Programming (OOP)

Templates (template <class T>)

Inheritance (Stack inherits from Queue)

Composition (Queue uses Dynamic Array)

Pointers and dynamic memory allocation

Encapsulation

Core Data Structures (Stack, Queue, Dynamic Array)

# 🛠️ Technologies Used

C++

Console-based application

Custom data structures (No STL)

# 🎯 Educational Purpose

This project is designed to:

Understand how stacks work internally

Practice LIFO logic using dynamic arrays

Apply inheritance and composition together

Strengthen pointer and memory management skills

Build reusable and extensible data structures

Prepare for technical interviews

# 🙏 Credits

Developed by Abdessalem Kessouri

Special thanks to Dr. Mohammed Abu-Hadhoud from Programming Advices for the structured explanations and clear learning path.
