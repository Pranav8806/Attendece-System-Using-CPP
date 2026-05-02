# 📘 Attendance Management System (C++ with STL & OOP)

## 🔹 Problem Statement

Design a console-based system to manage student attendance efficiently. The system should allow adding students, marking attendance, viewing records, and generating analytical reports.

---

## 🔹 Approach Used

This project uses **Object-Oriented Programming (OOP)** along with the **STL vector container** to manage student data dynamically.

### ✅ Step 1: Student Class Design

* Encapsulates student details:

  * Name
  * Roll number
  * Total classes
  * Classes attended
* Includes a function to calculate attendance percentage

### ✅ Step 2: Dynamic Storage using Vector

* Uses `vector<Student>` to store student objects
* Eliminates fixed size limitations (no `MAX` constraint)
* Automatically resizes as new students are added

### ✅ Step 3: Enrollment

* Takes input for multiple students
* Stores each student as an object inside the vector

### ✅ Step 4: Mark Attendance

* Iterates through all students
* Updates total classes and attended count

### ✅ Step 5: Display Attendance

* Displays complete attendance details for each student
* Includes percentage calculation

### ✅ Step 6: Generate Report

* Calculates:

  * Class average attendance
  * Student with highest attendance
  * Students below 75% attendance

---

## 🔹 Features

* ✔ Dynamic student storage using STL vector
* ✔ Clean OOP-based design
* ✔ Attendance percentage calculation
* ✔ Class performance analysis
* ✔ Identification of low-attendance students

---

## 🔹 Edge Cases Handled

* ✔ No students enrolled
* ✔ Invalid input (zero or negative student count)
* ✔ Division by zero (no classes conducted)
* ✔ No students below 75% attendance

---

## 🔹 Time & Space Complexity

| Operation          | Complexity |
| ------------------ | ---------- |
| Enroll Students    | O(N)       |
| Mark Attendance    | O(N)       |
| Display Attendance | O(N)       |
| Generate Report    | O(N)       |
| Space Complexity   | O(N)       |

---

## 🔹 Key Concepts Used

* Classes and Objects (Encapsulation)
* STL Vector (Dynamic Arrays)
* Range-based loops
* Conditional logic
* Basic input/output handling


## 🔹 Possible Improvements
* 🔹 Implement sorting (by attendance percentage)
* 🔹 Add file handling for saving/loading data
* 🔹 Improve input handling (support full names with spaces)
* 🔹 Add update/delete student features

