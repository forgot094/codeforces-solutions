#include<stdio.h>
int main()
{
	int a1,a2,a3,a4;
    int sum = 0;
    char s[100005];
    scanf("%d %d %d %d",&a1,&a2,&a3,&a4);
    scanf("%s",s);
    for(int i = 0;s[i] != '\0';i++)
    {
        int a = s[i] - '0';
        switch(a)
        {
        	case 1: sum += a1;
            break;
            case 2: sum += a2;
            break;
            case 3: sum += a3;
            break;
            case 4: sum += a4;
            break;
        }

    }
printf("%d\n",sum);
return 0; 
}
