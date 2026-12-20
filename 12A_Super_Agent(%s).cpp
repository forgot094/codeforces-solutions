#include<stdio.h>
int main()
{
	char ch[3][5];
	for(int i = 0;i < 3;i++)
	{
		scanf("%s",ch[i]);
	}
	if((ch[0][0] == ch[2][2]) && (ch[0][2] == ch[2][0]) && (ch[0][1] == ch[2][1]) && (ch[1][0] == ch[1][2]))
	{
		printf("YES\n");
	}
	else
	{
		printf("NO\n");
	}
	return 0;
}
