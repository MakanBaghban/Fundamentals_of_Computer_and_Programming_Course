# Project 2: Big Number Calculator

A C++ calculator for integers that are too large for the built-in types. It is the core of the course's final project, whose goal is a simple programming language for calculations with very large numbers.

## Usage

The input is an operator followed by two integers, and negative numbers start with `-`:

    * 123456789012345 98765432109876
    12193263113702045407560419220

| Operator | Operation |
|----------|-----------|
| `+` | Addition |
| `-` | Subtraction |
| `*` | Multiplication |
| `/` | Integer division (quotient) |

## Implementation

Each number is read as a string and aligned to the right of a 101-character array padded with zeros, and its sign is kept separately. All operations are done digit by digit, without library conversion functions:

- **Addition and subtraction:** column by column, with carrying and borrowing
- **Multiplication:** long multiplication of every pair of digits, followed by carry propagation
- **Division:** recursive repeated subtraction, which counts how many times the divisor fits into the dividend
