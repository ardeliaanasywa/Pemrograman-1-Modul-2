#include <stdio.h>
#include <math.h>
int main() {
    double A, B; 
        
    scanf("%lf", &A);
    scanf("%lf", &B);
   
    double tinggi = A;
    double alas = sqrt(B * B - A * A);
    double keliling = A + B + alas;
    double luas = (alas * tinggi) / 2;
    
    printf("Alas = %d cm\n", (int)alas);
    printf("Tinggi = %d cm\n", (int)tinggi);
    printf("Keliling = %d cm\n", (int)keliling);
    printf("Luas = %d cm^2\n", (int)luas);
    
    return 0;
}