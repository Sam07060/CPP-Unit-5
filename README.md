Student Name: [Samiksha Vilas Kakade]

PRN: [125URA1147]

Class/Division: S.Y. B.Tech. (Artificial Intelligence and Data Science) / Div. [B]

Course Name: Object-Oriented Programming with C++ (ADPC303)

Unit: v-Exceptions Handling & Templates

# C++ Exceptions Handling & Templates

## 📌 About This Repository

This repository contains **15 C++ programs** demonstrating Exception Handling and Generic Programming using Templates.

The programs cover fundamental to advanced C++ concepts, including `try`, `throw`, `catch`, custom exceptions, RAII, function templates, class templates, template argument deduction, variable templates, and checked generic storage.

The purpose of this repository is to understand C++ concepts through practical coding examples.

## 📚 Topics Covered

### Part 1: Exception Handling

| No. | Program | Concepts |
|---|---|---|
| 01 | Checked Division | try, throw, catch |
| 02 | Built-in Exception Values | Multiple exception types, catch-all |
| 03 | Marks Validation | Standard exceptions, out_of_range |
| 04 | Custom Exception – Insufficient Balance | User-defined exceptions |
| 05 | Propagation, Rethrow and RAII | Exception propagation, stack unwinding, resource management |
| 06 | Checked Library Access | Vector bounds checking, at() |

### Part 2: Function and Class Templates

| No. | Program | Concepts |
|---|---|---|
| 07 | Function Template Maximum | Function templates |
| 08 | Mixed-Type Template Argument Deduction | Multiple template parameters, decltype |
| 09 | Template Sorting with Deduced Array Extent | Array reference templates, std::sort |
| 10 | Class Template with a Default Type | Default template arguments |
| 11 | C++17 Class Template Argument Deduction | CTAD |
| 12 | User-Defined Deduction Guide Syntax | Custom deduction guides |
| 13 | Non-Type Parameter and Checked Storage | Non-type template parameters, std::array, bounds checking |
| 14 | Variable Templates and Typed Constants | Variable templates, constexpr |
| 15 | Integrated Mini-Project – Checked Generic Stack | Class templates, fixed capacity, overflow and underflow handling, peek() |

## 🛠️ Technologies Used

- **Language:** C++
- **Standard:** C++17
- **Compiler:** GCC / G++ or compatible C++17 compiler
- **Libraries:** iostream, stdexcept, vector, array, algorithm, string, etc.

## ⚙️ How to Run

1. Clone this repository:

   ```bash
   git clone https://github.com/YOUR-USERNAME/YOUR-REPOSITORY.git
   ```

2. Navigate to the project directory:

   ```bash
   cd YOUR-REPOSITORY
   ```

3. Compile any C++ program:

   ```bash
   g++ -std=c++17 filename.cpp -o output
   ```

4. Run the program:

   ```bash
   ./output
   ```

   On Windows:

   ```bash
   output.exe
   ```

## 🎯 Learning Objectives

By completing these programs, I practiced:

- Handling runtime errors using exceptions.
- Creating and handling custom exception classes.
- Understanding exception propagation and rethrowing.
- Using RAII and stack unwinding.
- Implementing reusable function and class templates.
- Understanding automatic and explicit template argument deduction.
- Working with mixed data types in templates.
- Using non-type template parameters.
- Creating typed compile-time constants.
- Building a generic fixed-capacity stack with checked operations.

## 🚀 Final Project

**Integrated Mini-Project: Checked Generic Stack**

The final program combines multiple C++ concepts to implement a reusable stack.

Features include:

- Generic data types using class templates.
- Fixed capacity using `std::array`.
- Push and pop operations.
- Peek operation to inspect the top element.
- Overflow exception handling.
- Underflow exception handling.
- Stack size tracking.
- Compile-time capacity validation.
