#include<stdio.h>
int main()
{
	int a,b,c,max;
	int sum[10];
	scanf("%d",&a);
	scanf("%d",&b);
	scanf("%d",&c);
	max = a + b + c;
	sum[0] = a + b * c;
	sum[1] = a * b * c;
	sum[2] = a * b + c;
	sum[3] = (a + b) * c;
	sum[4] = a * (b + c);
	for(int i = 0;i < 5;i++)
	{
		if(sum[i] > max)
		{
			max = sum[i];
		}
	}
	printf("%d\n",max);
	return 0;
}
