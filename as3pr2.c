#include<stdio.h>

//write a function to check whether a  number is palindrome or not//

//function prototype//
int isPalindrome();

//function definition//
int isPalindrome(int number){
    if(number<0){
        return 0;
    }
    int n , temp , digit , rev = 0;
    printf("Enter your number : ");
    scanf ("%d",& n );
    temp = n ;

   while(temp > 0){
    digit = temp % 10 ;
    rev = rev *10+digit;
    temp = temp / 10;
   }
 return n == rev;
}

int main(){
    int number;
    printf("Enter number: "); scanf("%d", &number);
    if(isPalindrome(number)){
        printf("%d is palindrome.\n", number);
    } else{
        printf("%d Not Palindrome.\n", number);
    }
    return 0;
}