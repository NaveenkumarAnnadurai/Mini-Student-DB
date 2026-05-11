# 🎓 Mini-Student-DB

A lightweight **command-line Student Database Management System** written in **C**, designed to perform all essential CRUD operations on student records using file handling.

---

## 📋 Table of Contents

- [About](#about)
- [Features](#features)
- [Project Structure](#project-structure)
- [Getting Started](#getting-started)
- [Usage](#usage)
- [Operations](#operations)
- [Author](#author)

---

## 📖 About

Mini-Student-DB is a simple yet functional student record management system built in C. It allows users to add, view, modify, delete, and save student records directly from the Linux terminal. All data is persisted using file handling, making it a great demonstration of core C programming concepts like structs, file I/O, and modular programming.

---

## ✨ Features

- ➕ Add new student records
- 📋 Review / View all student records
- ✏️ Modify existing student details
- ❌ Delete a specific student record
- 🗑️ Delete all student records at once
- 💾 Save records to a file
- 🚪 Clean exit from the program

---

## 📁 Project Structure

```
Mini-Student-DB/
├── main.c          # Entry point — main menu and program flow
├── header.h        # Struct definitions and function declarations
├── stud_add.c      # Add a new student record
├── stud_rev.c      # Review / display all student records
├── stud_mod.c      # Modify an existing student record
├── stud_del.c      # Delete a specific student record
├── stud_del_all.c  # Delete all student records
├── stud_save.c     # Save records to file
├── stud_exit.c     # Exit the program
├── makefile        # Build configuration
└── README.md       # Project documentation
```

---

## 🚀 Getting Started

### Prerequisites

- Linux / Kali Linux terminal
- GCC compiler installed

```bash
sudo apt install gcc make
```

### Clone the Repository

```bash
git clone https://github.com/NaveenkumarAnnadurai/Mini-Student-DB.git
cd Mini-Student-DB
```

### Build the Project

```bash
make
```

### Run the Program

```bash
./a.out
```

---

## 🖥️ Usage

Once you run the program, you'll see a menu like:

```
===== Mini Student Database =====
1. Add Student
2. Review Students
3. Modify Student
4. Delete Student
5. Delete All Students
6. Save Records
7. Exit
Enter your choice:
```

Navigate using the number keys to perform operations.

---

## ⚙️ Operations

| Option | Function File   | Description                        |
|--------|-----------------|------------------------------------|
| 1      | `stud_add.c`    | Add a new student with details     |
| 2      | `stud_rev.c`    | View all stored student records    |
| 3      | `stud_mod.c`    | Update details of a student        |
| 4      | `stud_del.c`    | Remove a specific student record   |
| 5      | `stud_del_all.c`| Wipe all student records           |
| 6      | `stud_save.c`   | Save current records to a file     |
| 7      | `stud_exit.c`   | Exit the application safely        |

---

## 👨‍💻 Author

**Naveen Kumar A**
- GitHub: [@NaveenkumarAnnadurai](https://github.com/NaveenkumarAnnadurai)
- Role: Firmware Engineer

---

## 📄 License

This project is open source and available under the [MIT License](LICENSE).

---

> ⭐ If you found this project useful, consider giving it a star on GitHub!
