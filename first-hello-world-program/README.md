# First Hello World Program

## 📋 Overview

Welcome to your first hands-on C++ programming experience!
In this activity, you'll create and customize the classic "Hello, World!" program—
a rite of passage for every programmer.
This simple yet fundamental exercise introduces you to C++ program structure,
basic syntax, and console output operations.
Every major software company, from Google to Microsoft,
uses variations of this exercise to validate that
new developers can write, compile, and execute basic programs successfully.

## 🎯 Learning Outcomes

By the end of this activity, you will be able to:

- Write a complete C++ program with proper structure and syntax
- Use the `std::cout` stream for console output operations
- Compile and execute a C++ program using command-line tools
- Customize program output with personalized messages

## Task 1: Create Your First C++ Program

You've just been hired as a junior developer at a tech startup.
Your team lead wants to verify that your development environment is
properly configured before assigning you to project work.
Your task is to create a working "Hello, World!" program that
demonstrates your setup is ready for development.

### 🔍 Practice

1. Create a new file named `hello_world.cpp` in VS Code
2. Type the complete code provided (don't copy-paste—typing helps build muscle memory)
3. Save the file with the `.cpp` extension
4. Open the integrated terminal and compile your program:

   - **Windows**: `g++ hello_world.cpp -o hello_world.exe`
   - **Mac/Linux**: `g++ hello_world.cpp -o hello_world`

5. Run your compiled program:

   - **Windows**: `hello_world.exe`
   - **Mac/Linux**: `./hello_world`

> **Think about:**
>
> - What happens if you forget the `.cpp` extension?
> - Why does the program need `#include <iostream>`?

## 💻 Code

```cpp
# include <iostream>

int main() {
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
```

### ✅ Success Checklist

- Program compiles without errors
- Output displays "Hello, World!" in the terminal
- File is properly saved with `.cpp` extension

## Task 2: Personalized Your Program

Your team lead is impressed that your environment works!
Now they want you to customize the program to introduce yourself to the team.
Modify your program to display your name and
add one additional line of personal information.

### 🔍 Practice Task 2

1. In the code provided, replace `[Your Name]` with your actual name
2. Add a second line using `std::cout` to display either:

   - Your favorite programming language (if you have one)
   - Your hometown
   - A fun fact about yourself

3. Compile and run your updated program
4. _Experiment_: Try adding numbers or special characters like `@` or
   `#` in your output

Modify the code to display different types of information. Think about:

- How does `std::endl` affect the output formatting?
- What happens if you forget the semicolon at the end of a statement?

Test your changes and observe how the console displays your customized information.

## 💻 Code Task 2

```cpp
# include <iostream>

int main() {
    std::cout << "Hello, my name is [Your Name]!" << std::endl;
    // Add your code here for additional information

    return 0;
}
```

### ✅ Success Checklist Task 2

- Program displays your personalized name message
- Additional information line appears correctly
- Program compiles and runs without errors
- Output is properly formatted with line breaks

## 💡 Key Points

- **Program Structure**:
  Every C++ program needs `#include <iostream>` for console input/output and
  a `main()` function as the entry point
- **Console Output**:
  `std::cout` sends data to the console,
  `<<` is the stream insertion operator, and
  `std::endl` creates a new line
- **Syntax Precision**:
  C++ requires exact punctuation—semicolons end statements, and
  curly braces define code blocks
- **File Extensions**:
  The `.cpp` extension tells the compiler this is a C++ source file

## ❗ Common Mistakes to Avoid

- Forgetting the `#include <iostream>` directive at the top
- Misspelling `main` or using incorrect capitalization
- Missing semicolons (`;`) at the end of statements
- Forgetting quotation (`""`) marks around text output
- Saving the file with wrong extension (like `.txt`)  

## 🚀 Next Steps

Congratulations!
You've successfully created, compiled, and executed your first C++ program.
These fundamental skills—understanding program structure,
using console output, and working with the development environment—are
the building blocks for everything you'll create in C++.
Next, you'll learn about variables and data types,
which will allow your programs to store and manipulate information dynamically.
