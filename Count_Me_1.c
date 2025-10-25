#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int A[n];
    int count_one = 0;
    int count_two = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }
    for (int j = 0; j < n; j++)
    {
        if (A[j] % 2 == 0)
        {
            count_one++;
        }
        else if (A[j] % 2 == 0 && A[j] % 3 == 0)
        {
            count_one++;
        }
        else if (A[j] % 3 == 0)
        {
            count_two++;
        }
    }
    printf("%d %d", count_one, count_two);
    return 0;
}