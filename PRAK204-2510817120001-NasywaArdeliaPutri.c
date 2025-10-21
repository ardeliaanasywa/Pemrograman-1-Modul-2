#include <stdio.h>

int main() {
    double jarijari, tinggi;
    double pi = 22.0 / 7.0;
    
    scanf("%lf", &jarijari);
    scanf("%lf", &tinggi);
    
    double volume = pi * jarijari * jarijari * tinggi;
    double luas = 2 * pi * jarijari * (jarijari + tinggi);
    double keliling = 2 * pi * jarijari;
    
    printf("Volume = %.2f\n", volume);
    printf("Luas = %.2f\n", luas);
    printf("Keliling = %.2f\n", keliling);
    return 0;
}