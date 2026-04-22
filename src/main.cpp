#include <iostream>
#include <string>

int main() {
  // Flush after every std::cout / std:cerr
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;
  std::string command;
  std::getline(std::cin, command);

  //TODO: Uncomment the code below to pass the first stage
  std::cout << "$ ";
  std:: cout << "command: command not found" ;
}
