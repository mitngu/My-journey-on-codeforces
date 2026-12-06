#include<stdio.h>
#include<stdlib.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        long long a, b, c;
        scanf("%lld %lld %lld", &a, &b, &c);
        long long ans1=llabs(a+c-b);
        long long ans2=llabs(b-a);
        if(ans1>ans2){
            printf("%lld\n", ans1);
        }
        else{
            printf("%lld\n", ans2);
        }
    }
}
