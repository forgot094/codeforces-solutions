#include<stdio.h>
int main()
{
	char s[105],t[105];
	int panduan = 1,i = 0,j = 0;
	scanf("%s %s",s,t);
	while(s[i] != '\0')
	{
		i++;
	}
	while(t[j] != '\0')
	{
		j++;
	}
	if(i != j)
	{
		printf("NO\n");
		return 0;
	}
	for(int k = 0;k < i;k++)
	{
		if(s[k] != t[i-k-1])
		{
			panduan = 0;
		}
	}
	if(panduan == 1)
	{
		printf("YES\n");
	}
	else
	{
		printf("NO\n");
	}
	return 0;
}
