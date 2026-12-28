#include<stdio.h>
int main()
{
	char ch[205];
	scanf("%s",ch);
	int i = 0,space = 0,start = 0; 
	while(ch[i] != '\0')
	{
		if(ch[i] == 'W' && ch[i + 1] == 'U' && ch[i + 2] == 'B')
		{
			i += 3;
			if(start)
			{
				space = 1;
			}
			else
			{
				if(space)
				{
					printf(" ");
					space = 0;
				}
				printf("%c",ch[i]);
				start = 1;
			    i++;
			}
		}
	}
	return 0;
}
