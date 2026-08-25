```c
#include <stdio.h>

int main()
{
    int answer;
    
    printf("Are you gae?\n1 - YES \n2 - NO?\n   Answer:   ");
    scanf("%d", & answer);
    
    switch (answer)
    {
        case 1:
            printf("\nHAHAHAHA gae");
            break;
        case 2:
            printf("\nLiar. you is still gae for that.");
            break;
        default:
            printf("\nYou didn't choose between those two, therefore you is still gae!!");
            break;
    }
    
    return 0;
}
```
