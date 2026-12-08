# DSA Expression Calculator (C++)

A beginner-friendly C++ project based on Stack and expression evaluation concepts from Data Structures and Algorithms.

This project allows users to perform stack operations, convert infix expressions into postfix expressions, and evaluate postfix expressions.

## Features

- Push elements into a stack.
- Pop elements from a stack.
- Display stack elements.
- Convert infix expressions to postfix.
- Evaluate postfix expressions.
- Handle multi-digit integer operands.
- Handle operator precedence and parentheses.
- Detect division by zero.
- Handle invalid menu inputs.

## Technologies Used

- C++
- Arrays
- Stack
- Functions
- Loops and Conditional Statements

## DSA Concepts

1. Stack implementation using arrays.
2. Push and Pop operations.
3. Infix to Postfix conversion.
4. Operator precedence.
5. Postfix evaluation.

## Supported Operators

- Addition (+)
- Subtraction (-)
- Multiplication (*)
- Division (/)

## Example

**Infix Expression:**

`12+3*4`

**Postfix Expression:**

`12 3 4 * +`

**Final Answer:**

`24`

## How to Run

### 1. Clone the repository

```bash
git clone YOUR_REPOSITORY_URL
```

### 2. Open the project folder

```bash
cd DSA-Expression-Calculator
```

### 3. Compile the program

```bash
g++ main.cpp -o calculator.exe
```

### 4. Run the program

```bash
./calculator.exe
```

On Windows PowerShell:

```powershell
.\calculator.exe
```

## Project Structure

```text
DSA-Expression-Calculator/
│
├── main.cpp
└── README.md
```

## Limitations

- Arithmetic is performed using integers.
- Decimal numbers are not supported.
- Negative numbers as direct input operands are not supported.
- Postfix expressions require spaces between multi-digit operands.

## Future Improvements

- Support decimal numbers.
- Improve expression validation.
- Add a graphical interface.

## Author

Purvi Sarkar

B.Tech CSE (AI & ML)

GitHub: https://github.com/Purviiiii17

---

**A simple DSA project demonstrating Stack operations and expression conversion using C++.**