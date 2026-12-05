#include<stdio.h>
#include<math.h>
int main()
{
    int t;
    scanf("%d", &t);
    long long ans;
    while(t--){
        int n;
        scanf("%d", &n);
        int a[n];
        for(int i=0;i<n;i++){
            scanf("%d", &a[i]);
        }
        for(int i=0; i<n;i++){
            for(int j=i+1; j<n;j++){
                if(a[i]<a[j]){
                    int temp=a[i];
                    a[i]=a[j];
                    a[j]=temp;
                }
            }
        }
        long long x=0,y=0;
        long long b[n];
        for(int i=0;i<n;i++){
            b[i]=pow(2,a[i]);
        }
        for(int i=0;i<n;i++){
            if(x<=y){
            x+=b[i];
        }
        else{
            y+=b[i];
        }
        }
        ans=x*y;
        printf("%lld\n", ans);
    }
}
