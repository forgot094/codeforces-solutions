#include<stdio.h>
int main()
{
	char ch;
	ch = getchar();
	if(ch <= 'z' && ch >= 'a')
	{
		ch -= 32;
	}
	putchar(ch);
	while( (ch = getchar()) != EOF && ch != '\n')
	{
		putchar(ch);
	}
	
	return 0;
}
