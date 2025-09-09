#include <stdio.h>
 
int main() {
 
    double A, B, MEDIA;
    
    scanf("%lf", &A);
    scanf("%lf", &B);
    
    MEDIA = (A + B) / 2.0;
    
    printf("%.5lf\n", MEDIA);
 
    return 0;
}