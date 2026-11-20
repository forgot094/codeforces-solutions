#include<stdio.h>
#include<stdlib.h>
int main()
{
	int x,min;
	int r = 0,c = 0;
	for(int i = 0;i < 5;i++)
	{
		for(int j = 0;j < 5;j++)
		{
			scanf("%d",&x);
			if(x == 1)
			{
				r=i;
				c=j;
			}
		}
	}
	min = abs(r-2) + abs(c-2);
	printf("%d\n",min);
	return 0;
}
