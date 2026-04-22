#include <iostream>
#include <string>

int main() {
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;

  std::string command;

  while (1) { 
    std::cout << "$ ";
    std::getline(std::cin, command);

    if (command.rfind("type ", 0) == 0) {
        std::string arg = command.substr(5);

        if (arg == "echo" || arg == "exit" || arg == "type") {
            std::cout << arg << " is a shell builtin" << std::endl;
        } else {
            std::cout << arg << ": not found" << std::endl;
        }
    }
    else if (command == "exit") {
        break;
    }
    else if (command.rfind("echo ", 0) == 0) {
        std::cout << command.substr(5) << std::endl;
    }
    else {
        std::cout << command << ": command not found\n";
    }
  }
}