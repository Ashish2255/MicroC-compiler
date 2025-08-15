int gcd(int a, int b) {
    if (b == 0) {
        return a;
    } else {
        return gcd(b, a % b);
    }
}

int lcm(int a, int b) {
    return (a * b) / gcd(a, b);
}

int main() {
    int numbers[5];
    int i;
    int result = 1;
    
    numbers[0] = 12;
    numbers[1] = 18;
    numbers[2] = 24;
    numbers[3] = 36;
    numbers[4] = 48;
    
    for (i = 0; i < 5; i = i + 1) {
        result = lcm(result, numbers[i]);
    }
    
    return result;
}
