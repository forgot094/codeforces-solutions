#include<stdio.h>
int main()
{
	int n,sum = 0,my = 0,count = 0;
	int a[105];
	scanf("%d",&n);
	for(int i = 0;i < n;i++)
	{
		scanf("%d",&a[i]);
		sum += a[i]; 
	}
	for(int i = 0;i < n - 1;i++)
	{
		for(int j = 0;j < n - 1 - i;j++)
		{
			if(a[j] < a[j + 1])
			{
				int c = a [j];
				a[j] = a[j + 1];
				a[j + 1] = c;
			}
		}
	}
	for(int i = 0;i < n;i++)
	{
		my += a[i];
		count++;
		if(my > sum - my)
		{
		     break;
		}
	}
	printf("%d\n",count);
	return 0;
}
