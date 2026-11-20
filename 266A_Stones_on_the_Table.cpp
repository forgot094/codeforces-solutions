#include<stdio.h>
int main()
{
	int n,min = 0;
	char s[55];
	scanf("%d",&n);
	scanf("%s",s);
	for(int i = 0;i < n;i++)
	{
		if(s[i] == s[i-1])
		{
			min++;
		}
	}
	printf("%d",min);
	return 0;
}
