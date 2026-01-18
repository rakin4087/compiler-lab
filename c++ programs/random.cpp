#include <stdio.h>

int sum(int n1, int n2)
{
    if (n1 > 5)
        n1 = 11 - n1;
    if (n2 > 5)
        n2 = 11 - n2;
    return n1 > n2 ? n2 : n1;
}

int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        char rem;
        int count = 0;
        for (int i = 1; i <= 10; i++)
        {
            for (int j = 1; j <= 10; j++)
            {
                scanf(" %c", &rem);
                if (rem == 'X')
                    count += sum(i, j);
            }
        }
        printf("%d\n", count);
    }
    return 0;
}
