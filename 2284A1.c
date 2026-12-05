#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        int n;
        scanf("%d", &n);
        int ans;
        if(n%2==0){
            ans=n*n/4;
            printf("%d\n", ans);
        }
        else{
            ans=(n+1)*(n-1)/4;
            printf("%d\n", ans);
        }
    }
}
