#include <iostream>
#include <string>

int main() {
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;

  std::string command;

  while (1) { 
    std::cout << "$ ";
    std::getline(std::cin, command);
    if(command.substr(0,5)=="type ")
    {
      if(command.substr(5)== "echo "|| "exit " || "type ")
      {
        std::cout <<command.substr(5)<<" is a shell builtin" << std::endl;
      }
      else std::cout <<command.substr(5)<<": not found" << std::endl;
    }
    else if (command == "exit") {
        break;
    }
    if (command.substr(0, 5) == "echo ") {
        std::cout <<command.substr(5) << std::endl;
    }
    else {
        std::cout << command << ": command not found\n";
    }
  }
}