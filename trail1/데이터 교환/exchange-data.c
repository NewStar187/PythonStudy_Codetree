#include <stdio.h>

int main() {
    int a = 5;
    int b = 6;
    int c = 7;
    int temp_a = a;
    a = c;
    c = b;
    b = temp_a;
    printf("%d\n%d\n%d",a,b,c);
    return 0;
}