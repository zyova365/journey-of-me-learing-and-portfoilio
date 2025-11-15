#include <iostream>
#include <string>
#include <cmath>

int main() {

  int age;
  
  std::cout << "enter your age ";
  std::cin >> age;

  if (age >= 18)
  {
    std::cout << "welcome";
  }
  
  else {
    std::cout << "youe not a adult";
  }


    return 0;
}