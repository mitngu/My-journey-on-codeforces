#include<stdio.h>
int main ()
{
    int t;
    scanf("%d", &t);
    while(t--){
        int n;
        scanf("%d", &n);
        int a[n];
        int one=0;
        int zero=0;
        for(int i=0;i<n;i++){
            scanf("%d", &a[i]);
        }
        for(int i=0;i<n;i++){
            if(a[i]==1){
                one++;
            }
            else{
                zero++;
            }
        }
        if(one>=zero){
                printf("Bessie\n");
            }
            else{
                printf("Elsie\n");
            }
    }
}
