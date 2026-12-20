#include<stdio.h>
int main()
{
	int n,num = 0,max = 0,a[100005];
	scanf("%d",&n);
	for(int i = 0;i < n;i++)
	{
		scanf(" %d",&a[i]);
	}
	for(int i = 0;i < n -1;i++)
	{
		if(a[i] <= a[i+1])
		{
			num++;
		}
		else
		{
			if(max < num + 1)
			{
				max = num + 1;
			}
			num = 0;
		}
	}
	if(max < num + 1)
	{
		max = num + 1;
	}
	printf("%d\n",max);
	return 0;
}
