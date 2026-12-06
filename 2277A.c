#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        int n, k;
        scanf("%d %d", &n, &k);
        int a[n];
        for(int i=0;i<n;i++){
            scanf("%d", &a[i]);
        }
        for(int i=0;i<n;i++){
            for(int j=i+1; j<n;j++){
                if(a[i]>a[j]){
                    int temp;
                    temp=a[i];
                    a[i]=a[j];
                    a[j]=temp;
                }
            }
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(a[i]>ans){break;}
            if(a[i]==ans&&i+1>=(ans+1)*k){
                ans++;
            }
        }
        printf("%d\n", ans);
        }
}
