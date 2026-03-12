#include<stdio.h>

int main()
{
    int start,end,i,check;

    printf("Enter start of range: ");
    check = scanf("%d",&start);

    if(check!=1)
    {
        printf("Invalid input. Alphabet not allowed.");
        return 0;
    }

    printf("Enter end of range: ");
    check = scanf("%d",&end);

    if(check!=1)
    {
        printf("Invalid input. Alphabet not allowed.");
        return 0;
    }

    if(start < 0 || end < 0)
    {
        printf("Negative numbers are not allowed.");
    }
    else if(start > end)
    {
        printf("Invalid range. Start should be less than end.");
    }
    else
    {
        for(i=start;i<=end;i++)
        {
            if(i%2==0)
            {
                printf("%d is Even\n",i);
            }
            else
            {
                printf("%d is Odd\n",i);
            }
        }
    }

    return 0;
}
