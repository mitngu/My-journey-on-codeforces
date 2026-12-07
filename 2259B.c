#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        int n;
        scanf("%d", &n);
        int a[n];
        int b=0;
        int c=0;
        int d=0;
        for(int i=0;i<n;i++){
            scanf("%d", &a[i]);
            if(a[i]%2==1){
                b++;
            }
            else if(a[i]%4==2){
                c++;
            }
            else{d++;}
        }
        if(b>=c&&b>=d){
            printf("%d\n", b);
        }
        else if(c>=b&&c>=d){
            printf("%d\n", c);
        }
        else{printf("%d\n", d);}
    }
}
