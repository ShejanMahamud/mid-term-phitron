#include <stdio.h>
#include <string.h>

int main()
{
    char S[10001];
    scanf("%s", S);
    int count = strlen(S);
    char tmp;
    for (int i = 0; i < count; i++)
    {
        for (int j = i + 1; j < count; j++)
        {
            if (S[i] > S[j])
            {
                tmp = S[i];
                S[i] = S[j];
                S[j] = tmp;
            }
        }
    }
    int fre[256] = {0};
    for (int k = 0; k < count; k++)
    {
        int val = S[k];
        fre[val]++;
    }
    for (int i = 0; i < count; i++)
    {
        if (S[i] != S[i - 1])
        {
            printf("%c - %d\n", S[i], fre[S[i]]);
        }
        }

    return 0;
}