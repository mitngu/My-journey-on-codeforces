#include<stdio.h>
int main ()
{
    int numtestcase;
    scanf("%d\n", &numtestcase);
    while(numtestcase--){
        int numchese, numsausage;
        scanf("%d %d", &numchese, &numsausage);
    if(numchese<=numsausage){
        printf("-1\n");
    }
    else{
        int diff= numchese-numsausage;
        int ans;
        if(numsausage<diff){
            ans=numsausage;
        }
        else{ans=diff;}
        printf("%d\n", ans);
    }
    }
}
