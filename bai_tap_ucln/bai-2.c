#include<stdio.h>
#include<math.h>
int main(){
    int n; scanf("%d", &n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    int res= 1e9; int idx; // biến này dùng để lưu chỉ số còn biến kia dùng để lưu chỉ số 
    for(int i=0; i<n ;i++){
        if(a[i]<res){
            res=a[i];
            idx =i;
        }
    }
    printf("%d", idx);
    return 0;
}
// bài này cần xem lại 
