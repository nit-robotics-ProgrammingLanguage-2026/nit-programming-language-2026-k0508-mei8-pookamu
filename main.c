#include <stdio.h>

int main(void)
{
    int n;
    int f = 0;

    scanf("%d", &n);

    if(n < 0)
    {
        printf("Error");
    }
    else if(n == 0)
    {
        printf("No");
    }
    else 
    {
        if(n % 3 == 0)
        {
            printf("Up");
            f = 1;
        }

        if(n % 5 == 0)
        {
            printf("Go");
            f = 1;
        }

        if(n % 7 == 0)
        {
            printf("!!");
            f = 1;
        }
        
        if(f == 0)
        {
           printf("No");
        }
    
           
        
        
    }
    
    
    return 0;
}
