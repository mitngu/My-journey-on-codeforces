#include<stdio.h>
#include<math.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        int n, k;
        scanf("%d %d", &n, &k);
        int ans= pow(2,(n+1-k))+2*(k-1);
        printf("%d\n", ans);
    }
}
