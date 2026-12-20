#include<stdio.h>
int main()
{
	char ch[205],nh[205],th[205];
	scanf("%s %s %s",ch,nh,th);
	int news[26] = {0},sum[26] = {0};
	for(int i = 0;ch[i] != '\0';i++)
	{
		news[ch[i] - 'A'] += 1;
	}
	for(int i = 0;nh[i] != '\0';i++)
	{
	    news[nh[i] - 'A'] += 1;
	}
	for(int i = 0;th[i] != '\0';i++)
	{
		sum[th[i] - 'A'] += 1;
	}
	int panduan = 0;
	for(int i = 0; i < 26; i++)
    {
        if(sum[i] != news[i])       
        {
            panduan = 1;            
            break;                  
        }
    }

	if(panduan == 0)
	{
		printf("YES\n");
	}
	else
	{
		printf("NO\n");
	}
	return 0;
}
