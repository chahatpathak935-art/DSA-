#include <stdio.h>
int main(){
    char ch = 'P';
    printf("the charater value is %d\n", ch);
    printf("the character is %c\n", ch);
    
    // sky value of lower case latter is from 97 to 122.
    if (ch>=97 && ch<=122){
        printf("it is lowercase latter");
    }
    else{
        printf("Not a lowercasse latter");
    }
    return 0;
    
}
