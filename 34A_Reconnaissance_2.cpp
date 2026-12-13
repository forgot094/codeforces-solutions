#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	int num[105];
	scanf("%d",&n);
	for(int i = 0;i < n;i++)
	{
		scanf("%d",&num[i]);
	}
	int min = abs(num[n-1] - num[0]);
	int a = n,b = 1;
	for(int i = 0;i < n- 1;i++)
	{
		if(abs(num[i+1]-num[i]) < min)
		{
			min = abs(num[i+1] - num[i]);
			b = i+1;
			a = i+2;
		}
	}
	printf("%d %d\n",b,a);
	return 0;
}
