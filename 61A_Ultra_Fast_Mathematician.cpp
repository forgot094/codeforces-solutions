#include<stdio.h>
int main()
{
	char s1[105],s2[105];
	scanf("%s",s1);
	scanf("%s",s2);
	for(int i = 0;s1[i] != '\0';i++)
	{
		if(s1[i] != s2[i])
		{
			printf("1");
		}
		else
		{
			printf("0");
		}
	}
	return 0;
}
