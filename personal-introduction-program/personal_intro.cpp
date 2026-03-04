/*
 * Personal Introduction Program
 * Created by: Belajar
 * Date: 2026-03-04
 *
 * Description: This program displays personal information
 * about myself in a formatted way on the console.
 */

/*
 * My Learning Goals:
 * Matering C++ programming language
 */

// Include necessary header
#include <iostream>

// Main function - program execution starts here
int main() {
  // Display header
  std::cout << "====================================" << std::endl;
  std::cout << "       PERSONAL INTRODUCTION        " << std::endl;
  std::cout << "====================================" << std::endl;

  // Display greeting with name
  std::cout << "Hello, my name is Belajar." << std::endl;

  // Display current role/occupation
  std::cout << "I am a Programmer." << std::endl;

  // Add more personal information
  std::cout << "Hometown: Indonesia" << std::endl;
  std::cout << "Hobby \t: Tinkering" << std::endl;

  // Educational background section
  std::cout << "\nEDUCATION" << std::endl;
  std::cout << "------------------------------------" << std::endl;
  std::cout << "Degree \t: Bachelor Degree" << std::endl;
  std::cout << "School \t: Sebelas Maret University" << std::endl;
  std::cout << "Year \t: 2020" << std::endl;

  // Career goals section
  std::cout << "\nCAREER GOALS" << std::endl;
  std::cout << "------------------------------------" << std::endl;
  std::cout << "Short-term \t: Finish C++ Programming Specialization"
            << std::endl;
  std::cout << "Long-term \t: Mastering C++ Programming Language" << std::endl;

  // Why taking this course
  std::cout << "\nWHY I'M TAKING THIS COURSE" << std::endl;
  std::cout << "------------------------------------" << std::endl;
  std::cout << "Understand basic C++ structure, data types, operators, control "
               "flow, and the compilation process."
            << std::endl;

  // Closing message
  std::cout << "\nThank you for reading my introduction!" << std::endl;

  // Add a section about favorite programming concepts
  std::cout << "\nTOPICS I'M EXCITED ABOUT" << std::endl;
  std::cout << "------------------------------------" << std::endl;
  std::cout << "* Pointer" << std::endl;
  std::cout << "* Object Oriented Programming" << std::endl;
  std::cout << "* Parallelism" << std::endl;

  // Display footer
  std::cout << "====================================" << std::endl;

  return 0;
}
