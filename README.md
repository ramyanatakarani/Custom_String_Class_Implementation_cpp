# Custom String Class Implementation in C++

## 📌 About the Project

This project implements a custom `String` class in C++ using dynamic memory allocation instead of the built-in `string` class.

The main objective is to understand how strings work internally and practise concepts like pointers, dynamic memory management, constructors, destructors, and operator overloading.

## ✨ Features

### 1. Constructors and Destructor

- Default Constructor
- Parameterized Constructor
- Copy Constructor
- Destructor

### 2. Operator Overloading

- Assignment Operator (`=`)
- Addition Operator (`+`)
- Subscript Operator (`[]`)
- Comparison Operators (`==`, `!=`, `>`, `<`, `>=`, `<=`)
- Insertion Operator (`<<`)
- Extraction Operator (`>>`)

### 3. String Handling Functions

| Function | Description |
|:---|:---|
| `strcpy()` | Copies one string into another |
| `strncpy()` | Copies specified number of characters |
| `strcmp()` | Compares two strings |
| `strncmp()` | Compares first n characters |
| `strcat()` | Concatenates two strings |
| `strncat()` | Concatenates specified number of characters |
| `strrev()` | Reverses a string |
| `strupr()` | Converts string to uppercase |
| `strlwr()` | Converts string to lowercase |
| `strchr()` | Finds first occurrence of a character |
| `strrchr()` | Finds last occurrence of a character |
| `strstr()` | Finds a substring |
| `strlen()` | Returns string length |

## 📂 Project Structure

```text
Custom-String-Class/
│
├── String.h
├── string.cpp
├── main.cpp
└── README.md
```

## 🛠️ Technologies Used

- Language: C++
- Concepts: OOP, Pointers, Dynamic Memory Allocation, Operator Overloading
- IDE: Visual Studio Code
- Compiler: GCC (G++)

## ▶️ How to Compile and Run

Compile the source files:

```bash
g++ string.cpp main.cpp -o output
```

Run the executable:

**Windows:**

```bash
.\\output
```

## 🎯 Learning Outcomes

- Understood the internal implementation of strings.
- Practised dynamic memory allocation and deallocation.
- Learned operator overloading in C++.
- Improved understanding of pointers and memory management.
- Implemented commonly used string manipulation functions.

## 👩‍💻 Author

Ramya Natakarani
