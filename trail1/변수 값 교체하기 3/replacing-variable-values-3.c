#include <stdio.h>

int main() {
    int a = 3;
    int b = 5;
    int temp_a = a;
    a = b;
    b = temp_a;
    printf("%d\n%d",a,b);
    return 0;
}