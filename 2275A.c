#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        int x0, y0, R;
        scanf("%d %d %d", &x0, &y0, &R);
        int x=x0;
        int y=R+y0;
        printf("%d %d\n", x, y);
        }
}
