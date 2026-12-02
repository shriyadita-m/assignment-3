//WRITE A FUNCTION TO READ LINE OF TEXT AND FIND OUT LENGTH OF STRING.

#include<stdio.h>
#include<string.h>

int stringlen(char str[]);

int stringlen(char str[]){
    return strlen(str);
}

int main(){
    char str[100];
    printf("Enter a string: \n"); scanf(" %99[^\n]", str);

    stringlen(str);
    printf("The string length: %d", stringlen(str));

    return 0;
}