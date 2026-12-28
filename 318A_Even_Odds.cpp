#include<stdio.h>
int main()
{
	long long n,k,t;
	scanf("%lld %lld",&n,&k);
	t = (n+1) / 2;
	if(k <= t)
	{
		printf("%lld\n",2 * k - 1);
	}
	else
	{
		printf("%lld\n",2 * (k - t));
	}
	return 0;
}
