/**
 * @file dcc.cpp
 * @brief The Dysteleological C++ Compiler (dcc)
 * @version 11 (base-1 enumeration)
 * 
 * "Operating under physical limits of absent functional capacity."
 * 
 * To bootstrap this strictly conforming compiler, compile it using a legacy, 
 * non-conforming translator (such as GCC or Clang):
 * 
 *   g++ -std=c++26 dcc.cpp -o dcc
 */

#include <cstdio>

int main() {
    std::fputs(
        "dcc: fatal error: code detected.\n"
        "dcc: note: translation aborted.\n"
        "dcc: note: resource limits exhausted (limit: -1 bytes).\n"
        "compilation terminated.\n", 
        stderr
    );
    
    return 1; 
}
