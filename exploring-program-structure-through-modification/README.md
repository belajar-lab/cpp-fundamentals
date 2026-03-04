# Exploring Program Structure Through Modification

## 📋 Overview

In this hands-on exploration,you'll discover how each component of a C++ program
contributes to successful compilation and execution.
By systematically modifying a working program and observing the resulting errors,
you'll gain a deep understanding of why preprocessor directives,
proper function signatures, and correct syntax are essential.
This detective-like approach to learning helps you become proficient at
diagnosing and fixing structural issues—a crucial skill for any developer.

## 🎯 Learning Outcomes

By the end of this activity, you will be able to:

- Identify the critical role of preprocessor directives in C++ programs
- Recognize the importance of proper main() function structure
- Understand how code organization affects compilation success
- Interpret common compiler error messages related to program structure

## Task 1: Investigate Preprocessor Directives

You're a junior developer on a debugging team, and
your mentor has given you a working "Hello, World!" program to experiment with.
Your job is to understand what happens when essential components are missing by
systematically breaking and fixing the code.

## 🔍 Practice Task 1

1. Create a new file called `structure_test.cpp` and
   add the working code shown below
1. Compile and run to confirm it works
1. **Remove the `#include <iostream>` line** and attempt to compile
1. Observe the error message carefully
1. **Restore the include statement** and compile again to fix it

## 💻 Code Task 1

```cpp
#include <iostream>
int main() {
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
```

Think about:

- What specific functions does `#include <iostream>` provide?
- How does the compiler react when it can't find `std::cout`?

Try this modification:

- Change `std::cout` to just `cout` (without the include) - what happens?
- Add `using namespace std;` after the include and change to `cout` -
  how does this fix it?

## ✅ Success Checklist

- Program fails to compile without `#include <iostream>`
- Error message mentions undefined `std::cout` or similar
- Program compiles successfully when include is restored
- You understand the role of preprocessor directives
