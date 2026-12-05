# 💻 Programming Through Problem Solving - Self Learning Module

This repository holds my C programs and self-learning work for **Programming Through Problem Solving (PPS)**, covering AI-assisted debugging, file handling in C, and GitHub version control[cite: 23, 31].

## 🧑‍🎓 Student Details

- **Student Name:** Pranav Waman Parab
- **Roll Number:** 113
- **Course:** Programming Through Problem Solving (PPS)[cite: 23, 31]
- **Department & Batch:** Computer Science and Engineering (CSE) — First Year, Division A, Batch A5
- **Institution:** D.Y. Patil College of Engineering and Technology (DYPCET), Kolhapur
- **Academic Year:** 2026-2027[cite: 23, 31]
- **Repository:** https://github.com/pranavparab07/PPS-Self-Learning[cite: 23, 31]

## 📁 Repository Structure

- `assignment1_a.c` - Syntax error fix (missing `;` and `&`)[cite: 9, 30, 31]
- `assignment1_b.c` - Logical error fix (`=` vs `>=`)[cite: 9, 30, 31]
- `assignment1_c.c` - Infinite loop fix (`count++` → `count--`)[cite: 9, 30, 31]
- `assignment2.c` - Basic File I/O (Write & Read)[cite: 9, 30, 31]
- `assignment3.c` - Multiple Student Records Handling via Loops[cite: 9, 30, 31]
- `assignment5.c` - AI-commented version of Assignment 3 *(to be uploaded)*[cite: 9, 30, 31]

## ▶️ How to Run

```bash
gcc assignment2.c -o assignment2
./assignment2
```[cite: 9, 30]

## 🖥️ Sample Program Outputs

### Assignment 1C — Countdown Loop (`assignment1_c.c`)
```text
Starting countdown:
Count: 5
Count: 4
Count: 3
Count: 2
Count: 1
Done!
```[cite: 6, 31]

### Assignment 2 — Single Record File Write & Read (`assignment2.c` → `student.txt`)
```text
Enter Roll Number: 113
Enter Name: Pranav
Data successfully written to 'student.txt'!

--- Reading from student.txt ---
Roll Number: 113
Name: Pranav
```[cite: 7]

### Assignment 3 & 5 — Multiple Student Records (`assignment3.c` / `assignment5.c` → `class_records.txt`)
```text
--- Enter Details for 3 Students ---

Student 1:
Enter Roll Number: 113
Enter Name: Pranav
Enter Marks: 90

Student 2:
Enter Roll Number: 132
Enter Name: Harsh
Enter Marks: 85

Student 3:
Enter Roll Number: 131
Enter Name: Yash
Enter Marks: 90

All 3 records successfully written to 'class_records.txt'!

--- Reading Records from class_records.txt ---
Roll: 113 | Name: Pranav | Marks: 90.00
Roll: 132 | Name: Harsh | Marks: 85.00
Roll: 131 | Name: Yash | Marks: 90.00
```[cite: 8, 10]
