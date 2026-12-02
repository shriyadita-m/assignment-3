#include<stdio.h>
//WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS ARMSTRONG OT NOT.//

//function prototype//
int isArmstrong();

//function defintion//
int isArmstrong(int num){
    int number, i, q, sum =0, ognum;
    
    printf("Enter the number: "); scanf("%d", &number);
    ognum = number;
    while(number !=0){
        q = number%10;
        sum = sum + q*q*q;
        number = number/10;
    }
 return sum == ognum;

}

int main(){
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (isArmstrong(number)) {
        printf("%d is an Armstrong number.\n", number);
    } else {
        printf("%d is not an Armstrong number.\n", number);
    }

    return 0;

}