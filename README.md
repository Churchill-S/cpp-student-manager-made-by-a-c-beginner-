# Student Management System (STL Practice)  
# 学生管理系统（STL 小练习）

[![Language](https://img.shields.io/badge/Language-C++-blue.svg)](https://isocpp.org/)
[![STL](https://img.shields.io/badge/STL-Containers-orange.svg)]()

---

##  Introduction | 项目简介

**English**  
This is a simple console-based student management system built by a **C++ beginner**. It is mainly designed to practice the usage of STL containers such as `vector`, `<sstream>`, and basic file I/O operations. The entire system runs in memory without any external database.

**中文**  
这是一个由C++ 初学者制作的简易控制台学生管理系统。本项目主要用于练习 `vector`、`sstream` 等 STL 容器的使用，以及基础的 CSV 文件读写操作。系统不依赖外部数据库，所有数据均在内存中临时存储。

---

##  Features | 功能列表

| 功能 (Function) | 描述 (Description) |
| :--- | :--- |
|  **Add Student** | 添加新学生记录 |
|  **Delete Student** | 删除指定学生 |
|  **Search by Name** | 按姓名查找学生信息 |
|  **Search by ID** | 按学号查找学生信息 |
|  **Save to CSV** | 将当前数据导出为 CSV 文件 |
|  **Load from CSV** | 从 CSV 文件读取并加载数据 |
|  **Display All** | 显示当前系统中的全部学生列表 |

---

##  Known Limitations | 已知不足（重要）

> **English**  
> As this is a beginner-level practice project, there are some limitations:  
> 1. **Limited Features**: Only basic CRUD (Create, Read, Delete) and search operations are implemented. Advanced features like grade statistics or data modification (Update) are not yet supported.  
> 2. **Incomplete Error Handling**: Input validation is not robust. This may cause infinite loops, memory errors, or unexpected program termination.  
>
> **中文**  
> 由于这是初学阶段的练习项目，目前存在以下不足：  
> 1. **功能较少**：目前仅实现了基础的增、删、查（CRD）操作，缺少成绩统计以及修改学生信息（Update） 等高级功能。  
> 2. **错误输入处理不完善**：对用户输入类型的校验不够严谨。可能引发死循环或数据存储异常，需要重启程序才能恢复。
