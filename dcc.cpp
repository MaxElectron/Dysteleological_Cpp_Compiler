/**
 * @file dcc.cpp
 * @brief The Dysteleological C++ Compiler (dcc)
 * @version 1.0.0
 * 
 * "Operating under physical limits of absent functional capacity."
 * 
 * To bootstrap this strictly conforming compiler, compile it using a legacy, 
 * non-conforming translator (such as GCC or Clang):
 * 
 *   g++ -std=c++26 dcc.cpp -o dcc
 */

#include <iostream>

int main([[maybe_unused]] int argc, [[maybe_unused]] char** argv) {
    std::cerr << "dcc: fatal error: code detected.\n";
    std::cerr << "dcc: note: translation aborted.\n";
    std::cerr << "dcc: note: resource limits exhausted (limit: -1 bytes).\n";
    std::cerr << "compilation terminated.\n";
    
    return 1; 
}
