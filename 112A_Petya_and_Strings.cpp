#include<stdio.h>
int main()
{
	char zifu1[105],zifu2[105];
	int i = 0,j = 0;
	char ch;
	while((ch = getchar()) != '\n')
	{
		if(ch >= 65 &&ch <= 90)
		{
			ch += 32;
		}
		zifu1[i] = ch;
		i++;
	}
	while((ch = getchar()) != '\n')
	{
		if(ch >= 65 && ch <= 90)
		{
			ch += 32;
		}
		zifu2[j] = ch;
		j++;
	}
	int panduan = 0;
	for(int k = 0;k < i;k++)
	{
		if(zifu1[k] - zifu2[k] < 0)
		{
			panduan = -1;
			break;
		}
		else if(zifu1[k] - zifu2[k] > 0)
		{
			panduan = 1;
			break;
		}
	}
	printf("%d\n",panduan);
	return 0;
}
