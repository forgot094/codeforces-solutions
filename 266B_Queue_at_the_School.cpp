#include<stdio.h>
int main()
{
	int t,n;
	char s[10005],a;
	scanf("%d %d",&n,&t);
	scanf("%s",s);
	for(int j = 0; j < t;j++)
	{
		for(int i = 0;i < n - 1;i++)
		{
			if((s[i] == 'B') && (s[i+1] == 'G'))
		    {
			    a = s[i];
			    s[i] = s[i+1];
			    s[i+1] = a;
			    i++;
		    }
		}
	}
	printf("%s\n",s);
	return 0;
} 
