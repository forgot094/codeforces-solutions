#include<stdio.h>
int main()
{
	int n,a_num = 0,d_num = 0;
	char ch[100005];
	scanf("%d",&n);
	scanf("%s",ch);
	for(int i = 0;i < n;i++)
	{
		if(ch[i] == 'A')
		{
			a_num++;
		}
		else if(ch[i] == 'D')
		{
			d_num++;
		}
	}
	if(a_num == d_num)
	{
		printf("Friendship\n");
	}
	else if(a_num > d_num)
	{
		printf("Anton\n");
	}
	else
	{
		printf("Danik\n");
	}
	return 0;
}
