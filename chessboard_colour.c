#include <stdio.h>

int main()
{
    char s[3];
    int a[2];
    int i, sum = 0;

    printf("Enter the chessboard coordinate:\n");
    scanf("%s", s);

    a[0] = s[0] - 'a' + 1;
    a[1] = s[1] - '0';

    for(i = 0; i < 2; i++)
    {
        sum = sum + a[i];
    }

    if(sum % 2 == 0)
        printf("Black");
    else
        printf("White");

    return 0;
}
