#include "lib/my_function.h"
#include <ctime>
#include <iostream>

void test_func() {
  std::time_t result = std::time(nullptr);
  std::cout << std::asctime(std::localtime(&result));
}
