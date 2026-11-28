#include<stdio.h>
int main()
{
	int n,a = 0,b = 0,c = 0;
	int zu1[5005],zu2[5005],zu3[5005];
	scanf("%d",&n);
	for(int i = 1;i <= n;i++)
	{
		int x;
		scanf("%d",&x);
		if(x == 1)
		{
			zu1[a] = i;
			a++;
		}
		else if(x == 2)
		{
			zu2[b] = i;
			b++;
		}
		else
		{
			zu3[c] = i;
			c++;
		}
	}
	int min = a;
	if(b < min)
	{
		min = b;
	}
	if(c < min)
	{
		min = c;
	}
	printf("%d\n",min);
	for(int i = 0;i < min;i++)
	{
		printf("%d %d %d\n",zu1[i],zu2[i],zu3[i]);
	}
	return 0;
}
