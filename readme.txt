# Library Management System (C++)

## Overview

This is a console-based Library Management System developed in C++ using Object-Oriented Programming concepts.
The system allows users to manage book records efficiently with features like adding, displaying, searching, and deleting books.

---

## Features

* Add new book details
* Display all books
* Search book by ID
* Delete book
* File handling (data is saved permanently)
* Modular code using multiple `.cpp` files

---

## Technologies Used

* C++
* STL (`vector`)
* File Handling (`fstream`)
* Object-Oriented Programming (OOP)

---

## Project Structure

```
LibraryManagement/
│
├── main.cpp              # Entry point of the program
├── Library.cpp           # Class implementation
├── fileHandler.cpp       # File handling functions
├── operations.cpp        # Core operations (add, search, delete)
├── library.txt           # Data storage file (auto-created)
```

---

## How to Compile and Run

### Compile:

```
g++ main.cpp Library.cpp fileHandler.cpp operations.cpp -o library
```

### Run:

```
./library
```

---

## Sample Menu

```
===== Library Management System =====
1. Add Book
2. Display Books
3. Search Book
4. Delete Book
5. Exit
```

---

## Concepts Covered

* Classes and Objects
* Modular Programming
* File Handling
* Dynamic Data Structures (`vector`)
* Input Handling (`getline`, `cin.ignore`)

---

## Future Improvements

* Update book details
* Issue/Return book system
* Fine calculation
* GUI version using Python (Tkinter) or C++ (Qt)
* Database integration (MySQL)

---


## Conclusion

This project demonstrates the use of C++ and OOP principles to build a real-world application.
It can be extended further into a full-scale library system with advanced features.
-----------------------------------------------------------------------------------
