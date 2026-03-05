# Multi-Component Program Creation

## 📋 Overview

Welcome to the Multi-Component Program Creation lab, where
you'll build a sophisticated C++ program that
combines multiple libraries and demonstrates professional code organization—
essential skills for creating real-world applications that
leverage existing functionality.
In this hands-on activity,you'll use multiple header files and
advanced formatting techniques to create well-structured programs,
applying the same modular approach that financial software uses
to display precision currency values,
data analysis tools use to present formatted tables, and
user interfaces use to organize complex information displays.
Professional developers never write everything from scratch—
they combine standard libraries, third-party components, and
custom code into cohesive applications,
making the ability to include multiple headers,
manage namespaces properly, and
organize code clearly fundamental to software engineering at
companies from startups to tech giants.
This lab guides you through creating programs with multiple components while
learning the organizational principles that
keep large codebases maintainable and professional.

## 🎯 Learning Outcomes

By the end of this activity, you will be able to:

1. **Use multiple include directives** to incorporate various libraries and
   add functionality to programs.
1. **Apply namespace management** using the standard namespace and
   proper qualification techniques.
1. **Format console output professionally**
   using advanced techniques for readable, organized displays.
1. **Create well-structured multi-component programs**
   with proper organization and professional code architecture.

## 💻 Lab Setup

For this lab, you'll need:

- Visual Studio Code with C++ extensions installed
- A C++ compiler (such as g++ or MSVC)

The starter files for this lab is available in your Coursera workspace at:  /home/coder/coursera/vscode/projects

**🚀 Let's Get Started!**

## Activity 1: Understanding Header File and Namespace

In C++, header files provide access to pre-built functions and classes.
Functions are blocks of code that do a specific thing and
classes are user-defined blueprints.
We will go over these concepts in more depth later.
The namespace feature helps organize code and avoid naming conflicts.

**Step 1**: Create a new file named `multi_component.cpp`.
**Step 2**: Add multiple header files to your program:

```cpp
// Include necessary headers
#include <iostream>  // For input/output operations
#include <iomanip>   // For output formatting
#include <string>    // For string data type
```

**Step 3**: Add the standard namespace declaration:  

```cpp
// Using the standard namespace
using namespace std;
```

This allows you to use elements of the standard library
without prefixing them with `std::`.

### PRACTICE CHALLENGE 1

Research and add two more header files that might be useful for a program that
needs to work with dates and random numbers.
Add comments explaining what each header is used for.

```cpp
// Add additional headers here
// #include <header1>  // For...
// #include <header2>  // For...
```

## Activity 2: Creating the Main Program Structure

Next,
you'll set up the main function and create a basic structure for your program.

**Step 1**: Create the main function with sections for different components:

```cpp
int main() {
    // Program title and introduction
    cout << "================================================" << endl;
    cout << "           MULTI-COMPONENT PROGRAM              " << endl;
    cout << "================================================" << endl;
    cout << "This program demonstrates using multiple headers" << endl;
    cout << "and formatting techniques in C++." << endl << endl;
    
    // Component 1: Basic information display
    
    // Component 2: Formatted numeric output
    
    // Component 3: Table display
    
    // Program end
    cout << "\nProgram execution completed." << endl;
    return 0;
}
```

**Step 2**: Compile and run your code to ensure it works correctly so far.
