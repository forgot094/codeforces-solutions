#include<stdio.h>
#include<string.h>
int main()
{
	int n;
	char w[105];
	scanf("%d",&n);
	while(n--)
	{
		scanf("%s",w);
		int len = strlen(w);
		if(len > 10)
		{
			printf("%c%d%c\n",w[0],len-2,w[len-1]);
		}
		else
		{
			printf("%s\n",w);
		}
	}
	return 0;
}
