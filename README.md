# Pet Adoption Management System

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Application](https://img.shields.io/badge/Application-Console-24292E?style=flat-square)
![Project](https://img.shields.io/badge/Project-Academic-2845D6?style=flat-square)
![Build](https://img.shields.io/badge/Build-Verified-success?style=flat-square)
![Standard](https://img.shields.io/badge/Standard-C++11-blue?style=flat-square)

## Overview

The Pet Adoption Management System is a menu-driven C++ console application designed to manage pet records and adoption information.

The project demonstrates the practical application of fundamental programming concepts, structured data handling, input validation, searching and sorting algorithms.

Developed as an academic group project for the Diploma in Information Technology at INTI International University.

## Features

| Function | Description |
| --- | --- |
| Add Pet Record | Register new pet records with automatically generated IDs |
| Search Pet Record | Locate existing pet records using their unique Pet ID |
| Update Pet Record | Modify individual fields within existing records |
| Delete Pet Record | Remove selected records with confirmation |
| Display All Pet Records | Display all records sorted by Pet ID in ascending order |
| Exit | Terminate the application |

### Additional Functionality

- Automatic Pet ID generation starting from 101.
- Storage capacity of up to 100 pet records.
- Input validation for menu selections and pet information.
- Validation of non-negative numerical age input.
- Gender and adoption status selection.
- Deletion confirmation to prevent accidental record removal.
- Automatic calculation of the total number of stored records.

## Data Structure

Each pet record contains the following information:

| Field | Data Type | Description |
| --- | --- | --- |
| Pet ID | Integer | Automatically generated unique identifier |
| Name | String | Name of the pet |
| Animal Type | String | Type of animal |
| Breed | String | Breed of the pet |
| Age | Integer | Non-negative numerical age |
| Gender | String | Male, Female or Unknown |
| Adoption Status | String | Available or Adopted |

The application uses a C++ structure named `Pet` and a fixed-capacity array to organise and manage records.

```cpp
struct Pet {
    int id;
    string name;
    string animalType;
    string breed;
    int age;
    string gender;
    string adoptionStatus;
};
```

## Technical Concepts

| Concept | Application |
| --- | --- |
| Structures | Organising related pet information |
| Arrays | Storing up to 100 pet records |
| Functions | Modular implementation of system functionality |
| Pass by Reference | Updating record counts and automatic IDs |
| Conditional Statements | Decision-making and validation |
| Loops | Menu repetition, validation and record processing |
| Switch Statements | Menu-based function selection |
| Linear Search | Locating records by Pet ID |
| Bubble Sort | Sorting records by Pet ID |
| Input Validation | Handling invalid user input |
| CRUD Operations | Creating, reading, updating and deleting records |
| Stream Error Handling | Managing invalid numerical input |
| Array Element Shifting | Maintaining record organisation after deletion |

## Technologies & Tools

- C++
- Visual Studio Code
- GNU C++ Compiler (g++)
- GitHub
- C++ Standard Library

### Libraries Used

```cpp
#include <iostream>
#include <string>
#include <limits>
```

No external third-party libraries are required.

## Getting Started

### Prerequisites

Ensure that a C++ compiler, such as GNU g++, is installed on your computer.

A terminal, command prompt or compatible development environment is required.

### Clone the Repository

```bash
git clone https://github.com/Acvdky/Pet-Adoption-Management-System.git
```

Navigate to the project directory:

```bash
cd Pet-Adoption-Management-System
```

Alternatively, download the repository as a ZIP file and extract its contents.

### Compilation

#### Windows

Using a terminal with g++ installed:

```bash
g++ -std=c++11 pet_adoption.cpp -o pet_adoption.exe
```

#### Linux or macOS

```bash
g++ -std=c++11 pet_adoption.cpp -o pet_adoption
```

### Running the Application

#### Windows — PowerShell

```powershell
.\pet_adoption.exe
```

#### Linux or macOS

```bash
./pet_adoption
```

Follow the on-screen instructions to manage pet adoption records.

## Application Interface

The application provides the following console-based menu:

```text
====================================
   PET ADOPTION MANAGEMENT SYSTEM
====================================
1. Add Pet Record
2. Search Pet Record
3. Update Pet Record
4. Delete Pet Record
5. Display All Pet Records
6. Exit
====================================
Enter your choice:
```

## Example Pet Record

The following example uses fictional data to demonstrate the record format.

```text
PET RECORD DETAILS
------------------
Pet ID: 101
Pet Name: Milo
Animal Type: Cat
Breed: Domestic Shorthair
Age: 3
Gender: Male
Adoption Status: Available
```

## User Manual

Detailed instructions for operating the application are available in the [User Manual](user_manual.txt).

The manual covers:

- Application compilation and execution.
- Main menu navigation.
- Adding new pet records.
- Searching for existing records.
- Updating pet information.
- Deleting records.
- Displaying stored records.
- Exiting the application.
- Application limitations.

## Repository Structure

```text
Pet-Adoption-Management-System/
├── .gitignore
├── README.md
├── pet_adoption.cpp
└── user_manual.txt
```

| File | Description |
| --- | --- |
| `pet_adoption.cpp` | Main C++ application source code |
| `user_manual.txt` | Application operating instructions |
| `README.md` | Project overview and technical documentation |
| `.gitignore` | Git file exclusion configuration |

## Personal Contributions

My individual contributions to this academic group project included:

- Implementing the pet registration function (`addPet`).
- Developing input validation for pet information.
- Implementing automatic Pet ID generation within the registration workflow.
- Implementing bubble sorting functionality for organised record display.
- Participating in debugging and functionality testing.
- Contributing to technical documentation explaining implementation decisions and data structure selection.

These contributions strengthened my understanding of structured programming, data handling, problem-solving and collaborative software development.

## Testing & Verification

The uploaded application source code was successfully compiled using GNU C++ Compiler (g++ 14.2.0) with the C++11 standard in a Linux environment during an AI-assisted technical review.

The following compiler command was used:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic pet_adoption.cpp -o pet_adoption
```

Compilation completed without compiler warnings.

### Functional Testing

| Test | Result |
| --- | --- |
| Application compilation | Passed |
| Main menu navigation | Passed |
| Adding pet records | Passed |
| Automatic Pet ID generation | Passed |
| Searching for existing records | Passed |
| Updating adoption status | Passed |
| Displaying stored records | Passed |
| Cancelling record deletion | Passed |
| Confirming record deletion | Passed |
| Displaying empty records | Passed |
| Normal application termination | Passed |

The original submitted source code was preserved without modification during the review.

Windows and macOS compilation have not been independently verified.

## Project Scope & Limitations

This application was developed to demonstrate fundamental C++ programming concepts within an academic environment.

It is a console-based application rather than a production-ready pet adoption platform.

### Current Limitations

- Records are stored in memory and are lost when the application closes.
- Storage is limited to a maximum of 100 pet records.
- The application does not support database integration.
- The application does not provide a graphical user interface.
- Whitespace-only text entries may be accepted.
- Decimal numerical input may be interpreted as an integer.
- Unexpected end-of-input requires improved handling.

### Potential Future Improvements

- Persistent file-based data storage.
- Dynamic record management using vectors.
- Improved text and numerical input validation.
- More comprehensive error handling.
- Additional searching and filtering options.
- Database integration.
- Graphical user interface.

These improvements represent potential future development opportunities rather than currently implemented functionality.

## Learning Outcomes

This project provided practical experience in:

- Applying C++ programming fundamentals.
- Organising information using structures and arrays.
- Developing modular and reusable functions.
- Implementing searching and sorting algorithms.
- Handling and validating user input.
- Debugging and testing application functionality.
- Producing technical documentation.
- Collaborating within an academic development project.

## Academic Context

| Information | Details |
| --- | --- |
| Institution | INTI International University |
| Programme | Diploma in Information Technology |
| Module | Programming Fundamentals (DCS1107E) |
| Project Type | Academic Group Project |
| Programming Language | C++ |
| Application Type | Console Application |
| Project Status | Completed |

## Acknowledgements

This project was developed collaboratively as part of an academic assignment.

Credit is shared among the original project contributors. The personal contributions described in this README represent my individual work within the wider group project.

The repository documents an introductory academic programming project and reflects the technical capabilities developed during my Information Technology studies.

---

<p align="center">
Developed as part of my journey in Information Technology,
programming and practical problem-solving.
</p>
