# 💾 RENALF==MEGA==DATA - Singly Linked List in C

![Made with C](https://img.shields.io/badge/Made%20with-C-blue.svg?style=for-the-badge&logo=c)

This is a university project for a Data Structures course, implementing a **Singly Linked List** in the C language.

The program simulates an internal data management tool for the fictional company **RENALF MEGA DATA**. It is fully interactive and console-driven, allowing the user to dynamically manipulate the list's data.

---

## 📺 Main Interface

The program greets the user with the "RENALF MEGA DATA" main menu, where all operations can be selected:

```
================RENALF==MEGA==DATA=================
Enter number according to action

1. Insert data into the List
2. List all elements
3. Query an element
4. Alter an element
5. Remove an element
0. Exit
====================================================
```

---

## ✨ Core Features

This program offers complete CRUD (Create, Read, Update, Delete) operations for the list:

* **➕ Insert:**
    * Allows inserting a new element at the **beginning** of the list.
    * Allows inserting a new element at any **specific position** in the list.

* **🔍 Read / Query:**
    * `List all elements`: Displays all data in the list, from start to finish (e.g., `[10] -> [20] -> NULL`).
    * `Query an element`: Finds and displays the data at a specific position.

* **✏️ Update:**
    * Allows the user to select an element by its position and update its value.

* **❌ Delete:**
    * Removes an element from a specific position in the list.

* **📈 Management:**
    * The program tracks and displays the **total size** of the list after insertion or removal operations.
    * Manages memory allocation and deallocation (`malloc` and `free`) for each node.

---

## 🚀 How to Compile and Run

1.  **Prerequisite:** Have a C compiler (like **GCC**) installed.
2.  **Clone the repository** (or save the `.c` file):
    ```bash
    git clone [https://github.com/CaioFragoso23/singlyLinkedList.git](https://github.com/CaioFragoso23/singlyLinkedList.git)
    cd project
    ```
3.  **Compile the program:**
    ```bash
    # 'list_app' is the name of the output executable
    gcc your_file.c -o list_app
    ```
4.  **Run the program:**
    ```bash
    ./list_app
    ```

---

## 🛠️ Tecnologias e Conceitos

* **C Language**
* **Structs:** For defining the `Node`.
* **Pointers:** Essential for linking and manipulating the nodes.
* **Dynamic Memory Allocation:** Use of `malloc()` and `free()` to create and destroy list nodes.