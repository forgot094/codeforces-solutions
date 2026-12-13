#include<stdio.h>
int main()
{
	int n,_max = 0,_min = 0,sum = 0;
	int a[105];
	scanf("%d",&n);
	for(int i = 0;i < n;i++)
	{
		scanf("%d",&a[i]);
	}
	int max,min;
	max = min = a[0];
	for(int i = 1;i < n;i++)
	{
		if(max < a[i])
		{
			max = a[i];
			_max = i;
		} 
		if(min >= a[i])
		{
			min = a[i];
			_min = i;
		}
	}
	sum = _max + (n - 1 -_min);
	if(_max > _min) 
	{
		sum--;
	}
	printf("%d\n",sum);
	return 0;
}
