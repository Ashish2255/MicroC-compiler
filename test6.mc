int main() {
    int a = 5;
    int b = 10;
    int c;
    
    if (a < b) {
        c = 1;
    }
    
    if (a > b) {
        c = 2;
    } else {
        c = 3;
    }
    
    if (a <= b && b >= a) {
        c = 4;
    }
    
    if (a == b || a != b) {
        c = 5;
    }
    
    return 0;
}
