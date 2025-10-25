#include <stdio.h>

int main()
{
    char S[100001];
    scanf("%s", S);
    int count = 0;
    int count_two = 0;
    while (S[count] != '\0')
    {
        if (S[count] != 'i' && S[count] != 'e' && S[count] != 'o' && S[count] != 'u' && S[count] != 'a')
        {
            count_two++;
        }
        count++;
    }
    printf("%d", count_two);
    return 0;
}