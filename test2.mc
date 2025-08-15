int sum(int a, int b) {
    return a + b;
}

float average(int a, int b) {
    return (a + b) / 2.0;
}

char getFirstChar() {
    return 'A';
}

void printMessage() {
    return;
}

int main() {
    int s = sum(5, 10);
    float avg = average(10, 20);
    char c = getFirstChar();
    printMessage();
    
    return 0;
}
