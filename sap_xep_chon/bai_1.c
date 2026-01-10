#include<stdio.h>
#include<math.h>
void sxc(int a[], int n){
    for(int i=0; i<n-1; i++){
        int minp =i;
        for(int j= i+1;j<n; j++){
            if(a[j]<a[minp]){
                minp =j;
            }
        }
        int tmp = a[i];
        a[i]= a[minp];
        a[minp]=tmp;
    }
}
int main(){
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i=0; i<n; i++){
        scanf ("%d", &a[i]);
    }
    for(int i=0; i<n; i++){
        sxc(a,n);
        printf("%d ", a[i] );
    }
    return 0;


}