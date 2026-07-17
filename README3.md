# Task 4 - Student Management System

## Objective
Develop a mini C++ application using Object-Oriented Programming (OOP), STL (vector), and File Handling to manage student records.

## Features
- Add Student
- Display All Students
- Search Student by ID
- Delete Student by ID
- Store records in a file
- Load records automatically when the program starts

## Concepts Used
- C++ Classes & Objects
- STL (Vector)
- File Handling (ifstream, ofstream)
- Functions
- Menu-Driven Programming

## Language Used
- C++

## Project Structure

```
Task4_CPP_Project/
├── student_management.cpp
├── README.md
└── students.txt (Generated Automatically)
```

## How to Compile

```bash
g++ student_management.cpp -o student_management
```

## How to Run

```bash
student_management.exe
```

## Sample Input

```
1
101
Minal
92.5

1
102
Rahul
88

2

3
101

4
102

2

5
```

## Sample Output

```
Student Added Successfully!

Student Added Successfully!

------ Student Records ------
ID: 101 | Name: Minal | Marks: 92.5
ID: 102 | Name: Rahul | Marks: 88

Student Found
ID: 101
Name: Minal
Marks: 92.5

Student Deleted Successfully!

------ Student Records ------
ID: 101 | Name: Minal | Marks: 92.5

Thank You!
```

## Conclusion

This project demonstrates the implementation of a Student Management System using Object-Oriented Programming, STL (vector), and File Handling in C++. It provides a simple menu-driven interface to manage student records efficiently.

## Author

**Minal Mohadikar**