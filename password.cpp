#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>

class MyPassword {
  private:
    int pass = 0;
    std::ifstream inputFile;
    char right = 'R';
    char left = 'L';
    double rotations = 0.0;
  public: 
    inputFile.open("combination.txt", std::ios::in);
    std::string line;
    int lineNumber = 0
    while (std::getLine(inputFile, line) {
      lineNumber++;
      for (char c : line) {
        if (c == right) {
          try {
            double number = std::stod(line);
            pass = pass + number;
          } else if (c == left) {
            double num = std::stod(line);
            pass = pass - num;
          }
      }
};
