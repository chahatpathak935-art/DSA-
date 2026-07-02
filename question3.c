//entered year is a leap year or not.
#include <stdio.h>
int main(){
    int year;
    printf("Please enter the year: ");
    scanf("%d", &year);
    if((year %4 == 0 && year % 100 !=0) || year % 00 == 0 ){
        printf("This is a leap year");
    }
    else{
        printf("This is not a leap year");
    }


}