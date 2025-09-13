# Compiler Design and Automata Theory Sessional

This repository contains the practical lab work and assignments for the **CIT-411 Compiler Design and Automata Theory** course. The code implementations demonstrate fundamental concepts in compiler construction, lexical analysis, and automata theory.

## 📚 Course Information

- **Course Title:** Compiler Design and Automata Theory

## 🗂️ Repository Structure

```
├── README.md                   # Main documentation
├── Mid/                        # Mid-term lab assignments
│   ├── README.md               # Detailed lab descriptions
│   ├── C/                      # C language implementations
│   │   ├── Lab 1 - Comment Detection.c
│   │   ├── Lab 2 - String Pattern Matching.c
│   │   ├── Lab 3 - Identifier Validation.c
│   │   ├── Lab 4 - Token Classification.c
│   │   ├── Lab 5 - Whitespace Analysis.c
│   │   └── Lab 6 - Lexical Analysis.c
│   └── Python/                  # Python language implementations
│       ├── Lab 1 - Comment Detection.py
│       ├── Lab 2 - String Pattern Matching.py
│       ├── Lab 3 - Identifier Validation.py
│       ├── Lab 4 - Token Classification.py
│       ├── Lab 5 - Whitespace Analysis.py
│       └── Lab 6 - Lexical Analysis.py
```

## 🎯 Learning Objectives

This course covers essential concepts in compiler design and automata theory:

- **Lexical Analysis:** Understanding tokenization, pattern matching, and regular expressions
- **Syntax Analysis:** Parsing techniques and grammar recognition
- **Semantic Analysis:** Type checking and symbol table management
- **Code Generation:** Translation to intermediate and target code
- **Automata Theory:** Finite automata, regular languages, and state machines

## 🧪 Lab Assignments Overview

### Mid-Term Labs

| Lab | Topic | Description |
|-----|-------|-------------|
| **Lab 1** | Comment Detection | Identify and classify single-line (`//`) and multi-line (`/* */`) comments |
| **Lab 2** | String Pattern Matching | Recognize strings under patterns 'a', 'a*b+', 'abb' using finite automata |
| **Lab 3** | Identifier Validation | Validate C language identifiers against naming rules and keywords |
| **Lab 4** | Token Classification | Lexical analyzer to recognize and classify tokens from source code |
| **Lab 5** | Whitespace Analysis | Analyze and count different whitespace characters (space, tab, newline) |
| **Lab 6** | Lexical Analysis | Comprehensive operator recognition and validation |

### Key Concepts Covered

- **Regular Expressions and Pattern Matching**
- **Finite State Automata**
- **Lexical Analysis and Tokenization**
- **Symbol Recognition**
- **Comment Processing**
- **Operator Classification**
- **Whitespace Handling**

## 🚀 Getting Started

### Prerequisites

- **C Compiler:** GCC or any standard C compiler
- **Python:** Version 3.6 or higher
- **Text Editor/IDE:** VS Code, Code::Blocks, or any preferred editor

### Running the Programs

#### C Programs
```bash
# Compile and run C programs
gcc "Lab 1 - Comment Detection.c" -o lab1
./lab1

# Or using specific compiler flags
gcc -std=c99 -Wall "Lab 1 - Comment Detection.c" -o lab1
```

#### Python Programs
```bash
# Run Python programs directly
python "Lab 1 - Comment Detection.py"

# Or using Python 3 explicitly
python3 "Lab 1 - Comment Detection.py"
```

## 📋 Lab Details

For detailed descriptions, algorithms, and problem statements for each lab, please refer to:
- [Mid-Term Labs Documentation](./Mid/README.md)

Each lab includes:
- **Problem Statement:** Clear description of the task
- **Algorithm:** Step-by-step solution approach
- **Implementation:** Both C and Python versions
- **Test Cases:** Example inputs and expected outputs

## 🔧 Implementation Features

### Programming Languages
- **C:** Low-level implementation focusing on memory management and efficiency
- **Python:** High-level implementation emphasizing readability and rapid development

### Code Quality
- Well-commented code for educational purposes
- Modular design with reusable functions
- Error handling and edge case management
- Consistent coding style and formatting

## 📖 Theory Integration

Each practical lab reinforces theoretical concepts:

- **Automata Models:** Finite state machines for pattern recognition
- **Regular Languages:** Implementation of regular expression matching
- **Compiler Phases:** Hands-on experience with lexical analysis
- **Token Recognition:** Understanding the first phase of compilation

## 🎓 Academic Context

This repository serves as:
- **Learning Resource:** Practical implementation of theoretical concepts
- **Assignment Submission:** Organized code for academic evaluation
- **Reference Material:** Future reference for compiler construction
- **Portfolio Work:** Demonstration of programming and problem-solving skills

## 📝 Notes

- All programs are designed for educational purposes
- Code includes extensive comments for learning
- Both procedural (C) and object-oriented approaches (Python) are demonstrated
- Error handling and edge cases are considered in implementations

## 🤝 Contributing

This is an academic repository. If you're a fellow student:
- Feel free to learn from the implementations
- Ensure you understand the concepts before referencing
- Maintain academic integrity in your submissions

---

*Last Updated: September 2025*