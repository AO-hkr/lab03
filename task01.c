#include <stdio.h>


int main(){
    float input;
    float val, smallest, largest, sum, tot;
    int j = 1;
    printf("enter a score for judge %d: ", j);
    scanf("%f", &val);
    smallest = largest= sum = val;
    for (int i = 0; i < 4; i++)
    {   
        j++;
        printf("Enter a score for judge %d: ", j);

        scanf("%f", &input);
        if (input > largest) {
            largest = input;
        } else if (input < smallest)
        {
            smallest = input;
        }
        sum += input;        
    }
    
    tot = sum-(largest+smallest);

    printf("Total: %.2f, Smallest: %.2f, Largest: %.2f, Total times factor: %.2f", tot, smallest, largest, tot * 1.5);
}