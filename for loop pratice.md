```c
#include<stdio.h>

int main()
{
    int num, even, odd;
    
    printf("Enter a Number: ");
    scanf("%d", & num);
    
    // Even Nambirs
    printf("\nEven Numbers:   ");
    for (even = 2; even <= num; even+=2)
    {
        printf("%d", even);
    }
    
    //Odd Nambirs
    printf("\nOdd Numbers:    ");
    for (odd = 1; odd <= num; odd+=2)
    {
        printf("%d", odd);
    }
    
    return 0;
}
```
