#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int A[n];
    for (int i = 0; i < n; i++)
    {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        int working_days = c - ((a * c) / (a + b));
        printf("%d\n", working_days);
    }
    return 0;
}