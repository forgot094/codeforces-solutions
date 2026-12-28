#include<stdio.h>
int main()
{
	int n,m,now = 1,sum = 0;
	int a[100005];
	scanf("%d %d",&n,&m);
	for(int i = 1;i <= m;i++)
	{
		scanf("%d",&a[i]);
		if(a[i] >= now)
		{
			sum += a[i] - now;
			now = a[i];
		}
		else
		{
			sum += a[i] + n -now;
			now = a[i];
		}
	}
	printf("%d\n",sum);
	return 0;
}
