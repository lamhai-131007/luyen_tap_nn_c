#include <stdio.h>
#include <math.h>
void pt(int n)
{
    for (int i = 2; i <= sqrt(n); i++)
    {
        while (n % i == 0)
        {
            printf("%d   ", i);
            n /= i;
        }
    }
    if(n!=0){
        printf("%d", n);
    }
}
int main()
{
    int a;
    scanf("%d", &a);
    pt(a);
    return 0;
}