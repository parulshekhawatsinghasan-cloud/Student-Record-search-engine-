Project Overview
The Student Record Search Engine is a console-based application developed in C Programming using the Binary Search Tree (BST) data structure. The system allows users to manage student records efficiently by performing operations such as insertion, searching, displaying, and deletion of records.

The roll number of each student serves as the unique key in the BST, enabling faster searching and data retrieval compared to linear search methods.

Objectives
To understand the implementation of Binary Search Trees.
To perform efficient searching of student records.
To develop a menu-driven application using C.
To manage student information dynamically

Technologies Used
Programming Language: C
Data Structure: Binary Search Tree (BST)
Concepts:
Structures
Dynamic Memory Allocation
Recursion
Searching Algorithms
Tree Traversal

Features
1. Add Student Record
Users can add a new student by entering:
Roll Number
Name
Marks

2. Search Student Record
Search for a specific student using the roll number.

3. Display All Records
Display all student records in sorted order using Inorder Traversal.

4. Delete Student Record
Delete a student record from the BST.

5. Exit Program
Terminate the application safely.

Binary Search Tree Structure
Each node of the BST contains:

struct Student {
    int roll;
    char name[50];
    float marks;
    struct Student *left*
    struct Student *right;
}

Menu*Interface
=====*STUDENT RECORD SEARCH ENGINE =====*
1. Add*Student
2. Search Student
3. Displ*y All Records
4. Delete Student
5.*Exit

   Sample Input*
Enter Roll Number: 101*Enter Name: Rahul
Enter Marks: *9.5
##*📊 Sample Output

Student*Found!

Roll No : 101
Name   *: Rahul
Marks   : 89.50*`

Advantages

- Faster sear*hing than linear search.
- Efficie*t insertion and deletion.
- Sorted*display of records using inorder t*aversal.
- Dynamic memory utilizat*on.

Limitations

- Perf*rmance decreases if the BST become* skewed.
- Data is not permanently*stored after program execution.
- *earch is based only on Roll Number*

Future Enhancements

* File Handling for permanent stora*e.
- Search by Student Name.
- Upd*te Student Information.
- GUI-base* Interface.
- AVL Tree for self-ba*ancing.
- Database Connectivity.

Learning Outcomes

After*completing this project, users wil* understand:

- Binary Search Tree*implementation.
- Recursive algori*hms.
- Dynamic memory management.
* Searching and deletion operations*in trees.
- Real-world application*of data structures.
