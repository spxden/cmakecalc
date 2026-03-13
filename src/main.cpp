#include <iostream>
#include <string>
#include "../include/calc.hpp"

int main(int argc, char* argv[]) {

  if (argc != 4) {
    std::cout << "Correct usage is: calc <a> operation <b>" << "\n";
    return 1;
  }

  double a = std::stod(argv[1]);
  std::string operation = argv[2];
  double b = std::stod(argv[3]);

  if (operation == "+") {
    std::cout << Add(a, b) << std::endl;
  } else if (operation == "-") {
    std::cout << Sub(a, b) << std::endl;
  } else if (operation == "*") {
    std::cout << Mul(a, b) << std::endl;
  } else if (operation == "/") {
    if (b == 0) {
      std::cout << "Error: division by zero" << std::endl;
      return 1;
    }
    std::cout << DivSafe(a, b) << std::endl;
  } else {
    std::cout << "Unknown operation" << std::endl;
    return 1;
  }

  return 0;
}