#include<stdio.h>
int main()
{
	int n, num = 0;
	scanf("%d",&n);
	int score[10005];
	for(int i = 0;i < n;i++)
	{
		scanf("%d",&score[i]);
	}
	int max = score[0];
	int min = score[0];
	for(int i = 1;i < n;i++)
	{
		if(score[i] > max)
		{
			max = score[i];
			num++;
		}
		else if(score[i] < min)
		{
			min = score[i];
			num++;
		}
	}
	printf("%d\n",num);
	return 0;
}

