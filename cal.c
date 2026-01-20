int add(int a, int b) {
    return a + b;
}
int divide(int a, int b) {
    if (b == 0) {
        return 0; // Handle division by zero
    }
    return a / b;
}int modulus(int a, int b) {
    if (b == 0) {
        return 0; // Handle modulus by zero
    }
    return a % b;
}