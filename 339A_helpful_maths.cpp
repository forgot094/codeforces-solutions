#include<stdio.h>
int main()
{
	char s[105];
	int a[55];
	int t,num = 0;
	scanf("%s",s);
	for(int i = 0;s[i] != '\0';i++)
	{
		if(s[i] != '+')
		{
			a[num] = s[i] - '0';
			num++;
		}
	}
	for(int i = 0;i < num - 1;i++)
	{
		for(int j = 0;j <num - 1 - i;j++)
		{
			if(a[j] > a[j+1])
			{
				t = a[j];
				a[j] = a[j+1];
				a[j+1] = t;
			}
		}
	}
	for(int i = 0;i < num;i++)
	{
		if(i > 0)
		{
			printf("+");
		}
		printf("%d",a[i]);
	}
	printf("\n");
	return 0;
}
