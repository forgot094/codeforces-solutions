#include<stdio.h>
int main()
{
	long long a[10];
	int num = 0;
	for(int i = 0;i < 4;i++)
	{
		scanf("%lld",&a[i]);
	}
	for(int i = 0;i < 4;i++)
	{
		int j;
		for(j = 0; j < i;j++)
		{
			if(a[i] == a[j])
			{
				num++;
				break;
			}
		}
	}
	printf("%d\n",num);
	return 0;
}
