#include <stdio.h>
int main(){
    int a = 1; int b = 1;
    printf("the vaslue of a and b is %d\n", a&&b);
    printf("the value of a or b is %d\n", a||b);
    printf("the value of not(a) is %d\n", !a);

    if (a && b){
        printf("both are true\n");
    }


    if (a){
        if(b){
            printf("both are true ");
        }
    }
    return 0;
}