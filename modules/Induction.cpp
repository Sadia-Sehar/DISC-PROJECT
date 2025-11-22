#include "Induction.h"

int Induction::sumFirstN(int n) {
    if (n <= 0) return 0;
    return n + sumFirstN(n - 1); // recursive sum
}

int Induction::fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2); // classic recursive Fibonacci
}
