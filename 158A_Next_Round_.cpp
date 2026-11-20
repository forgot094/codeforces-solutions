#include <stdio.h>
int main() 
{
    int n, k;
    int num[55];
    int sum = 0;
    scanf("%d %d", &n, &k);
    for(int i = 0; i < n; i++) 
    {
        scanf("%d", &num[i]);
    }
    for(int i = 0; i < n; i++) 
    {
        if(num[i] > 0 && num[i] >= num[k-1]) 
        {
            sum++;
        }
    }
    printf("%d\n", sum);
    return 0;
}
