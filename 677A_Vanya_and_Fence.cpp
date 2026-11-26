#include<stdio.h>
int main()
{
	int n,h,num = 0;
	int a[1005];
	scanf("%d %d",&n,&h);
	for(int i = 0;i < n;i++)
	{
		scanf("%d",&a[i]);
		if(a[i] > h)
		{
			num++;
		}
	}
	printf("%d",num+n);
	return 0;
}
