#include<stdio.h>
int main()
{
	int n;
	int num[105];
	scanf("%d",&n);
	for(int i = 0;i < n;i++)
	{
		scanf("%d",&num[i]);
    }
    int min = num[0];
    for(int i = 1;i < n;i++)
    {
    	if(num[i] < min)
    	{
    		min = num[i];
		}
	}
	int second = 10000;
	int panduan = 0;
	for(int i = 0;i < n;i++)
	{
		if(num[i] > min)
		{
			panduan = 1;
			if(num[i] < second)
			{
				second = num[i];
			}
		}
	}
	if(panduan == 1)
	{
		printf("%d\n",second);
	}
	else
	{
		printf("NO\n");
	}
	return 0;
}
