#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        int n;
        scanf("%d", &n);
        if(n<=3){printf("-1\n");}
        else{
            printf("4 2 3 1 ");
            if(n>4){
                for(int i=5;i<=n;i++){
                    printf("%d ", i);
                }
            }
            printf("\n");
        }
    }
}
