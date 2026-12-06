#include<stdio.h>
int main()
{
	int n,panduan = 0;
	int a;
	scanf("%d",&n);
	for(int i = 0;i < n;i++)
	{
		scanf("%d",&a);
		if(a == 1)
		{
			panduan = 1;
			break;
		}
	}
	if(panduan == 1)
	{
		printf("hard\n");
	}
	else
	{
		printf("easy\n");
	}
	return 0;
}
