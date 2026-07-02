#include <stdio.h>
int main(){
    int a;
    printf("enter value a: ");
    scanf("%d", &a);
    switch(a){
        case 1:
        printf("you entered 1\n");
        break;
        case 2:
        printf("You entered 2\n");
        break;
        case 3:
        printf("you entered 3\n");
        break;
        default:
        printf("Nothing matched");
    }
    return 0;
}