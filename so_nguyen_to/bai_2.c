#include<stdio.h>
#include<math.h>
int snt(int n)
{
    if(n==1||n==0){
        return 0;
    }
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0)
        return 0;
    }
    return 1;
}
int main(){
    int t; 
    scanf("%d", &t);
    while(t--){
        int a,b;
        scanf("%d %d", &a, &b);
        int dem =0;
        if(a>b){
            int temp=a;
            a=b;
            b= temp;
        }
        for(int i=a;i<=b;i++){
            if(snt(i))
            dem++;
        }
        printf("%d", dem);
    }
}