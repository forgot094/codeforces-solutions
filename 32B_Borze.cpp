#include<stdio.h>
int main()
{
	char ch[205];
	scanf("%s",ch);
	for(int i = 0;ch[i] != '\0';i++)
	{
		if(ch[i] == '.')
		{
			printf("0");
		}
		else if(ch[i] == '-')
		{
			if(ch[i + 1] == '.')
			{
				printf("1");
			}
			else if(ch[i + 1] == '-')
			{
				printf("2");
			}
			i++; 
		}
	}
	printf("\n");
	return 0;
}
