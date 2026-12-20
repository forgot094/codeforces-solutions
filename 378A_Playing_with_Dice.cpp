#include<stdio.h>
#include<stdlib.h> 
int main()
{
	int a,b;
	int first = 0,second = 0;
	scanf("%d %d",&a,&b);
	for(int x = 1;x < 7;x++)
	{
		if(abs(a - x) < abs(b - x))
		{
			first++;
		}
		else if(abs(a - x) > abs(b - x))
		{
			second++;
		}
	} 
	printf("%d %d %d\n",first,6-first-second,second);
	return 0;
}
