#include<stdio.h>
int main()
{
	int n ,m;
	int panduan = 0;
	char ch[105][105];
	scanf("%d %d",&n,&m);
	for(int i = 0;i < n;i++)
	{
		for(int j = 0;j < m;j++)
		{
			scanf(" %c",&ch[i][j]);
			if(ch[i][j] != ch[i][0])
			{
				panduan = 1;
			}
		}
		if(i > 0 && *ch[i] == *ch[i - 1])
		{
			panduan = 1;
		}  
	}
	if(panduan == 1)
	{
		printf("NO\n");
	}
	else
	{
		printf("YES\n");
	}
	return 0;
}
