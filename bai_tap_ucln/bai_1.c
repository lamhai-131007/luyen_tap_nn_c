#include<stdio.h>
int min(long  a, long  b){
    if(a>b) return b;
    if(a<b) return a;
}
long long gcd(long long a, long long b){
    for(int i= min(a,b); i>0; i--){
        if(a%i==0&& b%i==0){
            return i;
            break;
        }
    }
}
int main(){
    int c,d ;
    scanf (" %d %d ", &c, &d);
    int bcnn = (c*d)/gcd(c, d);
    printf("%d ", bcnn);
    return 0;
}