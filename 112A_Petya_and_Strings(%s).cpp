#include<stdio.h>
int main()
{
    char s1[105], s2[105];
    scanf("%s", s1);
    scanf("%s", s2);
    int i = 0;
    int res = 0;
    while(s1[i] != '\0')
    {
        char c1 = s1[i];
        char c2 = s2[i];
        if(c1 >= 'A' && c1 <= 'Z')
            c1 += 32;
        if(c2 >= 'A' && c2 <= 'Z')
            c2 += 32;
        if(c1 < c2)
        {
            res = -1;
            break;
        }
        else if(c1 > c2)
        {
            res = 1;
            break;
        }
        i++;
    }
    
    printf("%d\n", res);
    return 0;
}
