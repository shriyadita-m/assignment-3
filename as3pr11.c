//WRITE A FUNCTION TO READ CHARACTER AND CHECK WHETHER IT IS VOWEL OR NOT.
#include<stdio.h>
void ascii(char);
//we are usingvoid because its returnign a msg not some sort of value soo
void ascii(char ch){
    if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
        printf("Its a vowel.\n");
    }
    else{
        printf("Its not a vowel.\n");
    }
    
}

int main(){
    char c;
    printf("Enter an alphabet.\n"); scanf("%c", &c);
    ascii(c);
    
    return 0;
}