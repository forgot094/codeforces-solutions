#include <stdio.h>
#include <string.h>
int main() 
{
    char s[105];
    int d = 0, x = 0;
    scanf("%s", s);
    int len = strlen(s);
    for(int i = 0; i < len; i++) 
	{
        if(s[i] >= 'A' && s[i] <= 'Z') 
		{
            d++;
        } 
		else if(s[i] >= 'a' && s[i] <= 'z') 
		{
            x++;
        }
	}	 
    if(d > x) 
	{
        for(int i = 0; i < len; i++) 
		{
            if(s[i] >= 'a' && s[i] <= 'z') 
			{
                s[i] -= 32;
            }
        }
    }
	 else 
	 {
        for(int i = 0; i < len; i++) 
		{
            if(s[i] >= 'A' && s[i] <= 'Z') 
			{
                s[i] += 32;
            }
        }
    }
    printf("%s\n", s);
    
    return 0;
}
