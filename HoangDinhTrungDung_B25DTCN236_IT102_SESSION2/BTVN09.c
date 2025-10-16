#include <stdio.h>
#include <math.h> 

int main() {
    
    int a = 3, b = 4, c = 2;

    double A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    printf("Gia tri cua A la: %.2lf\n", A);

    return 0;
}

