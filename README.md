*This project has been created as part of the 42 curriculum by mmakhlou.*

## Description

This repository contains my solutions to **C++ Module 04 – Subtype Polymorphism, Abstract Classes, and Interfaces** from the 42 curriculum.  
The module is split into four incremental exercises:
- **ex00 – Polymorphism**: introduction to subtype polymorphism with a simple `Animal` hierarchy and a deliberately "wrong" example to illustrate incorrect polymorphic design.
- **ex01 – I don’t want to set the world on fire**: extension of the `Animal` hierarchy with a `Brain` class and proper deep copies to respect the Rule of Three.
- **ex02 – Abstract class**: refactoring of the base `Animal` into an abstract class that cannot be instantiated directly.
- **ex03 – Interface & recap**: implementation of a small materia system using pure abstract classes as interfaces (`AMateria`, `ICharacter`, `IMateriaSource`) and their concrete implementations.

The goal of this project is to practice polymorphism, inheritance, abstract classes, interfaces (pure abstract classes), memory management, and canonical form in C++98.

## Instructions

- **Compilation**
  - All exercises are written for **C++98** and must be compiled with:
    - `c++ -Wall -Wextra -Werror -std=c++98`
  - A dedicated `Makefile` is provided in each exercise directory:
    - `ex00/Makefile`
    - `ex01/Makefile`
    - `ex02/Makefile`
    - `ex03/Makefile`
  - From inside each `ex0x` directory, simply run:
    - `make`        – builds the default target
    - `make clean`  – removes object files
    - `make fclean` – removes objects and executable
    - `make re`     – full rebuild

- **Execution**
  - Each exercise compiles into a single executable:
    - `ex00`: `./animals`
    - `ex01`: `./animals_brain`
    - `ex02`: `./abstract_animals`
    - `ex03`: `./materia`
  - To run an exercise:
    - Navigate to its folder (e.g. `cd ex01`)
    - Run `make`
    - Run the resulting binary (e.g. `./animals_brain`)

- **Tests**
  - Each `main.cpp` contains:
    - The test scenario given in the subject.
    - Additional tests I added to check edge cases, polymorphic behavior, destructor order, and deep copy correctness.
  - You can freely modify or extend the tests in `main.cpp` for your own experiments during learning (but keep the required behavior for evaluation).

## Resources

- **Official / classic references**
  - C++98 reference: `https://en.cppreference.com`
  - Bjarne Stroustrup – *The C++ Programming Language*
  - Scott Meyers – *Effective C++*
  - ISO C++ FAQ: `https://isocpp.org/faq`

- **Topics covered**
  - Subtype polymorphism and virtual functions
  - Abstract classes and pure virtual functions
  - Interfaces via pure abstract classes
  - Dynamic allocation and destruction order
  - Rule of Three (copy constructor, copy assignment, destructor)
  - Deep vs shallow copy

- **How AI was used**
  - I used an AI assistant (GPT) to:
    - Help read and summarize the official subject PDF.
    - Draft this `README.md` structure and wording.


