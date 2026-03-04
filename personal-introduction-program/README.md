# Personal Introduction Program

## 📋 Overview

Welcome to the Personal Introduction Program lab,
where you'll create a digital profile display that
showcases information about yourself using proper C++ structure,
console output, and text formatting.
In this hands-on activity,
you'll build a personalized introduction similar to profile pages on LinkedIn,
user dashboards in applications, or system information displays in software—
applying the fundamental output and formatting techniques used by developers
to present information clearly and professionally.
Every application from social media platforms to banking software to
game interfaces needs to display user information in organized,
visually appealing ways, making the ability to structure output,
format text, and document code essential skills for any programmer.
This lab guides you through creating something personally meaningful
while practicing the basic C++ syntax, commenting standards, and
code organization principles that form the foundation of professional software development.

## 🎯 Learning Outcomes

By the end of this activity, you will be able to:

- Create a properly structured C++ program with correct syntax and program organization.
- Write and format code documentation using comments to explain program functionality.
- Use console output statements (`cout`) to display formatted information effectively.
- Apply text formatting techniques and organize code logically
  for readability and maintainability.

## 💻 Lab Setup

For this lab, you'll need:

- Visual Studio Code with C++ extensions installed
- A C++ compiler (such as g++ or MSVC)

The starter files for this lab is available in your Coursera workspace at:  /home/coder/coursera/vscode/projects

## 🚀 Let's Get Started

### Activity 1: Setting Up Your C++ Program

In this activity, you'll create the basic structure of your C++ program.

- Step 1: Create a new file named `personal_intro.cpp`.
- Step 2: Add the necessary header files and create a main function.

```cpp
// Include necessary header
#include <iostream>

// Main function - program execution starts here
int main() {
    // Your code will go here

    // Return statement
    return 0;
}
```

### Activity 2: Adding Program Description Comments

Good developers always document their code!
In this activity, you'll add comments to describe what your program does.

**Step 1**: At the top of your file, add a program description as a multi-line comment.

```cpp
 /*
  * Personal Introduction Program
  * Created by: [Your Name]
  * Date: [Current Date]
  *
  * Description: This program displays personal information
  * about myself in a formatted way on the console.
  */
```

**Step 2**: Add your own details to the comment, replacing the placeholders.

### PRACTICE CHALLENGE 1

Try creating another multi-line comment describing what
you hope to learn in this course.
Place this comment below the program description but before the `#include` statement.

```cpp
/* 
 * My Learning Goals:
 * 
 * [Add your learning goals here]
 * 
 */
```

### Activity 3: Displaying Basic Information

In this activity, you'll use `cout` statements to display your basic information.

**Step 1**: Inside the main function,
add code to display your name and current role or occupation.  

```cpp
#include <iostream>

int main() {
    // Display greeting with name
    std::cout << "Hello, my name is [Your Name]." << std::endl;
    
    // Display current role/occupation
    std::cout << "I am a [Your Role/Occupation]." << std::endl;
    
    return 0;
}
```

**Step 2**: Replace the placeholders with your actual information.
**Step 3**: Run your program to see the output.

### Activity 4: Formating Text Output

Let's make your output more visually appealing by adding some formatting.

**Step 1**: Add code to create a header and footer for your information display.

```cpp
#include <iostream>

int main() {
    // Display header
    std::cout << "====================================" << std::endl;
    std::cout << "       PERSONAL INTRODUCTION        " << std::endl;
    std::cout << "====================================" << std::endl;
    
    // Display basic info
    std::cout << "Name: [Your Name]" << std::endl;
    std::cout << "Role: [Your Role/Occupation]" << std::endl;
    
    // Display footer
    std::cout << "====================================" << std::endl;
    
    return 0;
}
```

### PRACTICE CHALLENGE 2

Try adding two more pieces of information about yourself
(such as hometown, favorite programming language, hobby, etc.)
with appropriate labels.
Format them to align with the existing output.

```cpp
// Add more personal information
// std::cout << "Label: [Your Information]" << std::endl;
// std::cout << "Label: [Your Information]" << std::endl;
```

### Activity 5: Adding Educational Background and Career Goals

Now, let's expand your introduction with information about
your educational background and career goals.

**Step 1**: Add a section for educational background.  

```cpp
// Educational background section
std::cout << "\nEDUCATION" << std::endl;
std::cout << "------------------------------------" << std::endl;
std::cout << "Degree: [Your Degree/Field of Study]" << std::endl;
std::cout << "School: [Your School/University]" << std::endl;
std::cout << "Year: [Graduation Year]" << std::endl;
```

**Step 2**: Add a section for your career goals.  

```cpp
// Career goals section
std::cout << "\nCAREER GOALS" << std::endl;
std::cout << "------------------------------------" << std::endl;
std::cout << "Short-term: [Your Short-term Goal]" << std::endl;
std::cout << "Long-term: [Your Long-term Goal]" << std::endl;
```

## Activity 6: Final Touches

Let's add some final touches to make your program more interactive and personal.

**Step 1**: Add a message about why you're taking this course.

```cpp
// Why taking this course
std::cout << "\nWHY I'M TAKING THIS COURSE" << std::endl;
std::cout << "------------------------------------" << std::endl;
std::cout << "[Explain why you're taking this C++ course]" << std::endl;
```

**Step 2**: Add a closing message.

```cpp
// Closing message
std::cout << "\nThank you for reading my introduction!" << std::endl;
```

### PRACTICE CHALLENGE 3

Add a section that displays your favorite programming concepts or
topics you're excited to learn in this course.
Be creative with your formatting!

```cpp
// Add a section about favorite programming concepts

// std::cout << "\nTOPICS I'M EXCITED ABOUT" << std::endl;

// std::cout << "------------------------------------" << std::endl;

// Add your code here
```

## 🎯 Complete Program

By now, you should have a complete personal introduction program that
displays multiple sections of information about yourself.
Make sure all the placeholders are replaced with your actual information.  
If you'd like to verify your work or need additional guidance,
you can download the solution code using the link provided in the following section
to compare it with your implementation and ensure you're on the right track.

## 🤔 Reflection Questions

1. How does adding proper formatting improve the readability of your console output?
2. Why are comments important in programming,
   even for simple programs like this one?
3. How might you enhance this program in the future as you learn more C++ concepts?

## 🌟 Bonus Challenge

If you're feeling adventurous, try implementing one or more of these enhancements:

1. Use `\t` (tab) characters to align your information
2. Add color to your output (research how to do this in C++)
3. Create a more elaborate design using ASCII art for your header

**What is ASCII?**

ASCII (American Standard Code for Information Interchange) is
a character encoding standard that represents text in computers using numbers.
ASCII art uses these characters (like #, *, and -) to create simple images or
designs in text form.

## 📚 Additional Resources

- [C++ Comments Documentation](http://www.cplusplus.com/doc/tutorial/program_structure/)
- [C++ Input/Output Documentation](http://www.cplusplus.com/doc/tutorial/basic_io/)
