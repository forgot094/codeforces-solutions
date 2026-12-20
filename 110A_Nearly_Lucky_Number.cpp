#include<stdio.h>
int main()
{
	long long n;
	int num = 0,len = 0,sum = 0;
	scanf("%lld",&n);
	while(n)
	{
		if(((n % 10) == 4) || ((n % 10) == 7))
		{
			num++;
		}
		n /= 10;
	}
	while(num)
	{
		if(((num % 10) == 4) || ((num % 10) == 7))
		{
			len++;
		}
		num /= 10;
		sum++;
	}
	if(sum != 0 && len == sum)
	{
		printf("YES\n");
	}
	else
	{
		printf("NO\n");
	}
	return 0;
}
