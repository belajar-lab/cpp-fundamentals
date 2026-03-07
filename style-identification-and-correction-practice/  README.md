# Style Identification and Correction Practice

## 📋 Overview

In this activity, 
you'll develop your ability to recognize and 
fix common style violations in C++ code. 
You'll learn to identify style issues that make code harder to read and maintain, 
then practice correcting them to meet professional standards. 
This skill is essential for any developer working in professional environments 
where code reviews and team collaboration are standard practice.

## 🎯 Learning Outcomes

By the end of this activity, you will be able to:

- Identify common C++ style violations including naming, formatting, and commenting issues
- Apply industry-standard style conventions to improve code readability
- Write meaningful comments that explain code purpose rather than just restating what it does
- Transform poorly styled code into professional-quality, maintainable code

## Task 1: Identify Style Issues

You're a new developer at a tech startup, 
and your team lead has asked you to review some legacy code 
before it goes into the main codebase. 
Your job is to identify style violations and 
understand why they make the code harder to work with.

### 🔍 Practice

1. Create a new file called `style_practice.cpp` and add the code shown below
2. **Identify at least 6 style issues** in this code. Look for:
   - Spacing problems around operators and after keywords
   - Inconsistent or missing indentation
   - Poor variable and class names
   - Missing comments explaining the code's purpose
   - Inconsistent brace placement
3. Compile and run the code to confirm it works 
   (functionality should remain unchanged)

### 💻 Code

```cpp
#include<iostream>
using namespace std;
class calc{
public:
int x,y;
void domath(){
x=10;y=20;
int res=x+y;
cout<<"result is "<<res<<endl;
if(res>25){
cout<<"big number"<<endl;}
else{cout<<"small number"<<endl;
}
}
};
int main(){
calc c;
c.domath();
return 0;
}
```

**Think about:**
- Which naming convention should be used for classes vs. variables?
- How does proper indentation help you understand code structure?
- What spacing makes operators easier to read?

### ✅ Success Checklist

- You've identified at least 6 specific style violations
- You understand why each violation makes code harder to read
- The original code compiles and runs successfully
- You can explain what naming conventions should be used
