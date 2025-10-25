#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    char S[n][10001];
    for (int i = 0; i < n; i++)
    {
        scanf("%s", S[i]);
    }

    for (int i = 0; i < n; i++)
    {
        int low_count = 0, high_count = 0, num_count = 0;
        int count = 0;
        while (S[i][count] != '\0')
        {
            if (S[i][count] >= 'a' && S[i][count] <= 'z')
            {
                low_count++;
            }
            else if (S[i][count] >= 'A' && S[i][count] <= 'Z')
            {
                high_count++;
            }
            else if (S[i][count] >= '0' && S[i][count] <= '9')
            {
                num_count++;
            }
            count++;
        }
        printf("%d %d %d\n", high_count, low_count, num_count);
    }
    return 0;
}