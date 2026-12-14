#include <stdio.h>

int main() {
    printf("[%5d]", 42);      // [   42]
    printf("[%10s]", "hi");   // [        hi]
    return 0;
}