#include<stdio.h>
int main()
{
	char ch[105];
    char news[26] = {0};
    int num	= 0;
    scanf("%s",ch);
	for(int i = 0;ch[i] != '\0';i++)
	{
		int idx = ch[i] - 'a';
		if(news[idx] == 0)
		{
			news[idx] = 1;
			num++;
		}
	}
	if(num % 2 == 0)
	{
		printf("CHAT WITH HER!\n");
	}
	else
	{
		printf("IGNORE HIM!\n");
	}
	return 0;
}
