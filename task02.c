#include <stdio.h>

int main() {
    int denum, x, j, numer;
    numer, denum = 1;
    j = 0;
    float sum =  0.0;
    printf("Enter the value of x: ");
    scanf("%d", &x);
    printf("terms\tvalue\n");
    for (int n = 0; n < 11; n++) {
        if (n >= 1) {   
            while (j < n) {
                numer *= x;
                j++;
            }
        } else {
            numer = 1;
        }

        if (n == 0) {
            denum = 1;
        } else {
            denum *= n;
        }
        
        if (n > 1) {
            sum += (float)numer / denum;
        } else {
            sum += numer;
        }

        printf("%d\t%f\n", n+1, sum);
        
    }
}