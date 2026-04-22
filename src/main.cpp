#include <iostream>
#include <string>

int main() {
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;

  std::string command;

  while (1) { 
    std::cout << "$ ";
    std::getline(std::cin, command);

    if (command.substr(0, 5) == "echo ") {
        std::cout << "\n"<<command.substr(5) << std::endl;
    }
    else if (command == "exit") {
        break;
    }
    else {
        std::cout << command << ": command not found\n";
    }
  }
}