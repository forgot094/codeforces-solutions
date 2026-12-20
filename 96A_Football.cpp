#include<stdio.h>
int main()
{
	char ch[105];
	int num = 0,max = 0;
	scanf("%s",ch);
	for(int i = 1;ch[i] != '\0';i++)
	{
		if(ch[i - 1] == ch[i])
		{
			num++;
		}
		else
		{
		 	if(max < num + 1)
		 	{
		 		max = num + 1;
			}
			num = 0;
		}
	}
	if(max < num + 1)
 	{
		max = num + 1;
	}
	if(max >= 7)
	{
		printf("YES\n");
	}
	else
	{
		printf("NO\n");
	}
	return 0;
}
