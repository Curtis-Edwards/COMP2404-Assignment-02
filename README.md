# README

**Name:** Curtis Edwards

**Student Number:** 101346818

**Course:** COMP2404A

**Assignment:** Assignment 2

**Term:** Winter 2026

# Description

This assignment implements a basic asset and project management system. The application manages Assets and Projects using dynamically allocated memory, pointer-based arrays, and object-oriented programming concepts in C++.

Projects can install Assets, clone Assets from other Projects using deep copying, and maintain independent asset lists. The system enforces proper ownership rules and destructor behavior to prevent memory leaks, shallow copies, or double deletion. User interaction is handled through a Control class and a View interface.

# File List and Descriptions
## Core Classes

- Asset.h / Asset.cc
  - Represents an Asset with a name, description, and ASCII icon. Includes print and printWithIcon functions.

- AssetArray.h / AssetArray.cc
  - Stores pointers to Asset objects in a statically allocated array. Supports add, remove, get, size, and isFull operations. Does NOT own the Asset objects.

- AssetStore.h / AssetStore.cc
  - Manages a collection of dynamically allocated Asset objects. Responsible for memory cleanup in its destructor. Supports adding, deleting, retrieving, and printing assets.

- Project.h / Project.cc
  - Represents a Project with a name, description, and type. Stores dynamically allocated Asset copies installed in the project. Supports adding assets, cloning assets from another project (deep copy), and printing installed assets.

- ProjectArray.h / ProjectArray.cc
  - Stores pointers to Project objects in a statically allocated array. Supports add, remove, get, size, and isFull operations. Does NOT own the Project objects.

- ProjectManager.h / ProjectManager.cc
  - Manages a collection of dynamically allocated Project objects. Responsible for memory cleanup in its destructor. Supports adding, deleting, cloning, retrieving, and printing projects.

- Control.h / Control.cc
  - Connects the View with the AssetStore and ProjectManager. Handles user input and coordinates application operations such as printing, adding, deleting, and cloning.


## Provided / Supporting Files

- View.h / View.cc
  - Provided interface for user interaction. Displays menus and retrieves numeric input.

- defs.h
  - Contains preprocessor constants (e.g., MAX_ARRAY) used to define array sizes consistently across the application.

- Tester.h / Tester.cc
  - Provided automated test code used to verify correctness of the system.

- main.cc
  - Provided driver program that launches the Control class.

- Makefile
  - Custom Makefile that compiles and links all source files into a single executable named a2.

# Compilation Instructions

To compile the program, run the following command from the project directory:

> make

This will produce an executable named a2, which can be executed with:

> ./a2

There will also be an executable named a2test, which can be executed with:

> ./a2test

