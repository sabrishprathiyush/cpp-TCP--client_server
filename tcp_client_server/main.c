#include<stdio.h>
#include<stdlib.h>

int main()
{

    printf("1.connect \n 2.get\n 3.put\n 4.mode\n 5.exit\n");
   
    int n;
    scanf("%d",&n);
    do
    {
        switch(n)
        {
            case 1:
            printf("connect\n");
            break;
            case 2:
            printf("put\n");
            break;

            case 3:
            printf("get\n");
            break;

            case 4:
            printf("mode\n");
            break;

            case 5:
            printf("exit\n");
            exit(0);
            break;

            default :
            printf("invalid input\n");
            break;
        }
        /* code */
    } while (n!=5);
    
    

}