#include<stdio.h>
int main()
{
	int n,p,q; 
	scanf("%d %d",&n,&p);
	int a[105] = {0};
	for(int i = 0;i < p;i++)
	{
		int x;
		scanf("%d",&x);
		a[x] = 1;
	}
	scanf("%d",&q);
	for(int i = 0;i < q;i++)
	{
		int y;
		scanf("%d",&y);
		a[y] = 1;
	}
	int panduan = 1;
	for(int i = 1;i <= n;i++)
	{
		if(a[i] != 1)
		{
			panduan = 0;
			break;
		}
	}
	if(panduan == 1)
	{
		printf("I become the guy.\n");
	}
	else
	{
		printf("Oh, my keyboard!\n");
	}
	return 0;
}
