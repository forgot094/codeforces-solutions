#include<stdio.h>
int main()
{
	int n,num = 0;
	char ch[105];
	char news[26] = {0};
	scanf("%d",&n);
	scanf("%s",ch);
	for(int i = 0;i < n;i++)
	{
		char c = ch[i];
		if(c <= 'Z' && c>= 'A')
		{
			c = c-'A'+'a';
		}
		int idx = c - 'a';
		if(news[idx] == 0)
		{
			news[idx] = 1;
			num++;
		}
	}
	if(num == 26)
	{
		printf("YES\n");
	}
	else
	{
		printf("NO\n");
	}
	return 0;
}
