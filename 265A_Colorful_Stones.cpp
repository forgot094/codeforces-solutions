#include<stdio.h>
int main()
{
	char ch[55],move[55];
    int t = 0;
	scanf("%s",ch);
	scanf("%s",move);
	for(int i = 0;move[i] != '\0';i++)
	{
		if(ch[t] == move[i])
		{
			t++;
		}
	}
	printf("%d\n",t+1);
	return 0;
}
