#include<stdio.h>
int main()
{
	int n,panduan = 0;
	int lucky[14] = {4,7,44,47,74,77,444,447,474,477,744,747,774,777,};
	scanf("%d",&n);
	for(int i = 0;i < 14;i++)
	{
		if(n % lucky[i] == 0)
		{
			panduan = 1;
			break;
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
