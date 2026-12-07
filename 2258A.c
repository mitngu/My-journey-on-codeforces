#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        int n;
        scanf("%d", &n);
        int a[n];
        int ans;
        for(int i=0;i<n;i++){
        scanf("%d", &a[i]);
        }
        if(n==1){
            ans=a[0];
            printf("%d\n", ans);
        }
        else{int x=a[0];
             int y=a[n-1];
                while(y!=0){
                    int r=x%y;
                    x=y;
                    y=r;
                }
                printf("%d\n", x);
        }
    }
}
