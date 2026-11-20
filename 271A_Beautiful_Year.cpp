#include<stdio.h>
int main()
{
	int y;
    scanf("%d",&y);
    for(int i = y+1;;i++)
    {
    	int a,b,c,d;
    	a=i/1000;
    	b=i/100%10;
    	c=i/10%10;
    	d=i%10;
    	if(a!=b && a!=c && a!=d && b!=c && b!=d && c!=d)
    	{
    		printf("%d",i);
    		break;
		}
	}
	return 0;
 } 
