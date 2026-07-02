// to find the gratest no. entered by the user.
#include <stdio.h>
int main(){
    int a, b, c, d;
    printf("enter first no.");
    scanf("%d", &a);
    printf("enter second no.");
    scanf("%d", &b);
    printf("enter third no.");
    scanf("%d", &c);
    printf("enter fourth no.");
    scanf("%d", &d);
    if (a>b && a>c && a>d){
        printf("greatest no. is%d", a);
    }
    else if (b>a && b>c && b>d )
    {
        printf("%d", b);
    }
    else if (c>a && c>b && c>d)
    {
        printf("%d", c);
    }else
    
    {
        printf("%d", d);
    }
    return 0;
    
    
    
}