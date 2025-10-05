#include <iostream>

using namespace std ; 
int main() {
    int A, B, X;
     
    std::cout << "Enter current state A (0 or 1): ";
    std::cin >> A;
    std::cout << "Enter current state B (0 or 1): ";
    std::cin >> B;
    std::cout << "Enter input X (0 or 1): ";
    std::cin >> X;

    // Convert int to bool for easier logical operations
    bool a = (A == 1);
    bool b = (B == 1);
    bool x = (X == 1);

    // Compute next state using the derived equations
    bool a_next = (a && b) || (a && !x) || (b && !x);
    bool b_next = (!a && b) || (!a && x) || (b && x);

    // Compute output Y
    bool y = (a && b && x);

    // Convert bool back to int for output
    std::cout << "Next State: A(t+1) = " << (a_next ? 1 : 0) 
              << ", B(t+1) = " << (b_next ? 1 : 0) << "\n";
    std::cout << "Output Y = " << (y ? 1 : 0) << "\n";

    return 0;
}
