# 📂 File Management System - C++ Console Application

## 📌 Overview
**File Management System** is a console-based C++ application that provides basic file handling and text-editing features.  
It allows users to **open, read, modify, search, and save text files** interactively using a custom implementation of **doubly linked lists** for words and lines.  

This project was created in **2023** as part of my journey to strengthen my understanding of:
- Linked Lists (Nodes & Pointers)
- File Handling in C++
- Menu-driven console programs
- Data structures for text manipulation

---

## 🚀 Features
- ✅ Open and read text files into a custom data structure.
- ✅ Print file content (normal & reverse order).
- ✅ Delete operations:
  - Delete last word
  - Delete specific word (single or all occurrences)
  - Delete last line
  - Delete specific line by index
- ✅ Search operations:
  - Search for a word (highlighted in red)
  - Search by line and word index
  - Search for a full line
- ✅ File information:
  - Count lines
  - Count words
  - Count letters
  - Show detailed line statistics
- ✅ Save changes back to the file.
- ✅ Option to open another file without restarting the program.
- ✅ User-friendly **menu-driven interface**.

---

## 🛠️ Technologies Used
- **C++** as the main programming language.
- `<iostream>` for input/output.
- `<fstream>` for file handling (read/write).
- `<sstream>` for string parsing.
- `<windows.h>` for `system("cls")` and `system("pause")`.
- ANSI Escape Codes (`\033[31m`) for colored text highlighting.

---

## 📦 How to Run

### 🔧 Requirements:
- **Windows OS** (due to usage of `windows.h`).
- C++ compiler such as:
  - MinGW (g++)
  - MSVC (Microsoft Visual C++)
  - Code::Blocks
  - Dev-C++

### ▶️ Steps:
1. Copy the code into a file named `File_project.cpp`.
2. Open terminal or IDE.
3. Compile the program:
   ```bash
   g++ File_project.cpp -o FileProject.exe
    ```

4. Run the program:
    ```bash
    ./FileProject.exe
    ```

---

## 🧩 Code Structure
```
File_project.cpp
├── class Node (word representation)
├── class Linkedlist (manages words in a line)
├── class List_Node (represents a line)
├── class List (manages all lines & operations)
│   ├── File operations (Read, Save)
│   ├── Print (normal, reverse, colored)
│   ├── Delete operations
│   ├── Search operations
│   ├── Info (lines, words, letters)
│   └── Menu (start_operations)
└── main() – entry point, opens file and launches menu
```

---

## 👤 Author

**Mohammed Galal**  
- 📧 Email: [MohammedGalal7777@hotmail.com](mailto:MohammedGalal7777@hotmail.com)  
- 💻 GitHub: [MohammedGalal-IT](https://github.com/MohammedGalal-IT)  

---

## 📝 Note

🧠 This project was developed in 2023 to apply concepts of data structures and file management in C++.
It demonstrates practical usage of doubly linked lists to handle text dynamically.
Although it’s a console project, it serves as a strong foundation for building advanced text editors or file-processing tools.

--- 

## 📜 License

This project is made for educational and personal development purposes.
You are free to use, modify, and share it with proper credit to the author.
