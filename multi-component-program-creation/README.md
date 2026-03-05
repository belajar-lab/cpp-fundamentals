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

## Activity 3: Component 1 - Basic Information Display

In this section, you'll create a component that displays basic information
using string variables.

**Step 1**: Add code for Component 1:

```cpp
// Component 1: Basic information display
cout << "------------- COMPONENT 1: BASIC INFO -------------" << endl;

// Create variables to store information
/*
A string is a sequence of characters 
A variable is a storage location that holds a value
*/
string name = "C++ Programming";
string version = "C++17";
string creator = "Bjarne Stroustrup";
int yearCreated = 1985;

// Display the information
cout << "Language: " << name << endl;
cout << "Version: " << version << endl;
cout << "Creator: " << creator << endl;
cout << "Year Created: " << yearCreated << endl << endl;
```

### PRACTICE CHALLENGE 2

Extend Component 1 by adding three more facts about C++
using appropriate variable types.
Display these facts with descriptive labels.

```cpp
// Add more variables and facts about C++
string fact1 = "";
bool fact2 = true;
int fact3 = 0;

// Display additional facts
 cout << "Interesting Fact 1: " << fact1 << endl;
 cout << "Interesting Fact 2: " << (fact2 ? "Yes" : "No") << endl;
 cout << "Interesting Fact 3: " << fact3 << endl;
```

## Activity 4: Component 2 - Formatted Numeric Output

For the second component, you'll learn to format numbers using the `iomanip` header.

**Step 1**: Add code for Component 2:

```cpp
// Component 2: Formatted numeric output
cout << "---------- COMPONENT 2: FORMATTED NUMBERS ---------" << endl;

// Create numeric variables
double pi = 3.14159265358979323846;
double e = 2.71828182845904523536;
double goldenRatio = 1.61803398874989484820;

// Display with different precision
cout << "Default display:" << endl;
cout << "Pi = " << pi << endl;
cout << "e = " << e << endl;
cout << "Golden Ratio = " << goldenRatio << endl << endl;

cout << "With 2 decimal places:" << endl;
cout << fixed << setprecision(2);
cout << "Pi = " << pi << endl;
cout << "e = " << e << endl;
cout << "Golden Ratio = " << goldenRatio << endl << endl;

cout << "With 6 decimal places:" << endl;
cout << fixed << setprecision(6);
cout << "Pi = " << pi << endl;
cout << "e = " << e << endl;
cout << "Golden Ratio = " << goldenRatio << endl << endl;

// Reset formatting
cout.unsetf(ios::fixed);
cout << setprecision(6);
```

**Step 2**: Compile and run your code to see how the numeric formatting works.

## Activity 5: Component 3 - Table Display

The third component will demonstrate how to create a formatted table
using `setw` and alignment.

**Step 1**: Add code for Component 3:

```cpp
// Component 3: Table display
cout << "------------- COMPONENT 3: TABLE DATA ------------" << endl;

// Set up table header
// setw sets the field width for the next output
cout << left << setw(15) << "Data Type" << setw(20) << "Size (bytes)"
     << setw(20) << "Value Range" << endl;
cout << string(55, '-') << endl;

// Table rows
cout << left << setw(15) << "int" << right << setw(20) << sizeof(int) << left
     << setw(20) << "  -2^31 to 2^31-1" << endl;
cout << left << setw(15) << "double" << right << setw(20) << sizeof(double)
     << left << setw(20) << "  ±1.7e^308" << endl;
cout << left << setw(15) << "char" << right << setw(20) << sizeof(char)
     << left << setw(20) << "  -128 to 127" << endl;
cout << left << setw(15) << "bool" << right << setw(20) << sizeof(bool)
     << left << setw(20) << "  true or false" << endl;
```

### PRACTICE CHALLENGE 3

Add two more data types to the table. 
Research their sizes and value ranges and 
add them to the table using the same formatting.

```cpp
  // Add more rows to the table for additional data types
  // cout << left << setw(15) << "data_type1" << right << setw(20)
  //      << sizeof(data_type1) << left << setw(20) << "  value range" << endl;
  // cout << left << setw(15) << "data_type2" << right << setw(20)
  //      << sizeof(data_type2) << left << setw(20) << "  value range" << endl;
```

## Activity 6: Create Custom Component

Now that you've seen various techniques, 
create your own custom component that demonstrates your creativity.

**Step 1**: Add a fourth component with your custom content:

```cpp
// Component 4: Custom component - Program information
cout << "\n------------- COMPONENT 4: PROGRAM INFO ------------" << endl;

// Get current date/time info (simulated)
string currentDate = "2023-08-15";
string userName = "C++ Learner";
int linesOfCode = 75;

// Format and display program information
cout << "Program: Multi-Component Example" << endl;
cout << "Author: " << userName << endl;
cout << "Date: " << currentDate << endl;
cout << "Code Statistics:" << endl;
cout << " - Lines of code: " << linesOfCode << endl;
cout << " - Header files: 3" << endl;
cout << " - Components: 4" << endl;

// Display a progress bar (simulated)
cout << "Completion: [";
int progress = 80; // 80% complete
// A loop allows something to happen over and over again 
for (int i = 0; i < 20; i++) {
    if (i < progress/5) cout << "=";
    else cout << " ";
}
cout << "] " << progress << "%" << endl;
```

## 🎯 Complete Program

By now, you should have a complete multi-component program that 
demonstrates multiple header files, namespace usage, and 
various output formatting techniques. 
Make sure all components work together properly. 

## 🤔 Reflection Questions

1. How does using multiple header files enhance the functionality of your programs?
1. Why is proper formatting important when displaying information to users?
1. How might you extend this program to include more interactive components?
1. What are the advantages of organizing your code into logical components?

## 🌟 Bonus Challenge

If you're feeling adventurous, try implementing one or more of these enhancements:
- Add a component that uses mathematical functions from the `<cmath>` header
- Create a component that displays a simple animation using loops and timing
- Implement a component that formats and displays a simple CSV dataset

## 📚 Additional Resources

- [C++ Header Files Documentation](http://www.cplusplus.com/doc/tutorial/files/)
- [C++ I/O Manipulators Reference](http://www.cplusplus.com/reference/iomanip/)
- [C++ Standard Library Overview](http://www.cplusplus.com/reference/)
