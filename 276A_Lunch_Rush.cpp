#include<stdio.h>
int main()
{
	int n,k,happy,max = -2000000000;
	int f[10005],t[10005];
	scanf("%d %d",&n,&k);
	for(int i = 0;i < n;i++)
	{
		scanf("%d %d",&f[i],&t[i]);
		if(t[i] <= k)
		{
			happy = f[i];
		}
		else
		{
			happy = f[i] - (t[i] - k);
		}
		if(max < happy)
		{
			max = happy;
		}
	}
	printf("%d\n",max);
	return 0;
}
