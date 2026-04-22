#include <iostream>
#include <string>

int main() {
  // Flush after every std::cout / std:cerr
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;
  std::string command;
 while(1){ 
std::cout << "$ ";
std::getline(std::cin, command);
if (input.substr(0, 5) == "echo ") {
    std::cout << input.substr(5) << std::endl;
}
else if(command=="exit") break;
else std::cout << command << ": command not found\n";
 }
}
