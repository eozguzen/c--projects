#include <stdio.h>
void menu()
{
    printf("\nWelcome to our bank. Please enter\n");
    printf("b to see your balance on the screen\n");
    printf("d to deposit money\n");
    printf("w to withdraw money\n");
    printf("e to exit\n");
}
void balance(int x)
{
    printf("exist money in account: %d\n", x);
}
int deposit(int x, int y)
{
    x = x + y;
    return x;
}
int withdraw(int x, int z)
{
    x = x - z;
    return x;
}
int main(void)
{
    int x = 10000, y, z, result;
    char ch = 'a';

    while (ch != 'E' && ch != 'e')
    {
        menu();
        scanf(" %c", &ch);

        if (ch == 'b' || ch == 'B')
        {
            balance(x);
        }
        else if (ch == 'D' || ch == 'd')
        {
            printf("enter a deposit: ");
            scanf("%d", &y);
            result = deposit(x, y);
            x = result;
            printf("total=%d\n", result);
        }

        else if (ch == 'w' || ch == 'W')
        {
            printf("enter a withdraw: ");
            scanf("%d", &z);
            if (z > x)
            {
                printf("not enough money!\n");
            }
            else
            {
                result = withdraw(x, z);
                x = result;
                printf("total=%d\n", result);
            }
        }
    }
    return 0;
}
