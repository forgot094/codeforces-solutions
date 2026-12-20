#include<stdio.h>
int main()
{
	int n,k,num = 0;
	int a[105],b[105],used[105] = {0};
	scanf("%d %d",&n,&k);
	for(int i = 1;i <= n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(int i = 1;i <= n;i++)
	{
		if(used[a[i]] == 0)
		{
			used[a[i]] = 1;
			b[num++] = i;
			if(num == k)
			break;
		} 
	}
	
	if(num < k)
	{
		printf("NO\n");
	}
	else
	{
		printf("YES\n");
	    for(int i = 0;i < k;i++)		
	    {
	        printf("%d ",b[i]);
	    }
	}
	printf("\n");
	return 0;	
}
