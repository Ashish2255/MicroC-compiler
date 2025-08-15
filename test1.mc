int main() {
    int i = 0;
    int sum = 0;
    
    // While loop
    while (i < 10) {
        sum = sum + i;
        i = i + 1;
    }
    
    // Do-while loop
    i = 0;
    do {
        sum = sum - i;
        i = i + 1;
    } while (i < 5);
    
    // For loop
    for (i = 0; i < 5; i = i + 1) {
        sum = sum * 2;
    }
    
    return sum;
}
