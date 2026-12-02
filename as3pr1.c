#include<stdio.h>
//write a function to check whether a number is even or odd//

//function prototype//
int evenorodd(int);

//function definition//
int evenorodd(int a){
   return a % 2 == 0;
}

int main(){
    int number;
    scanf("%d", &number);

    if(evenorodd(number)){
        printf("%d is even\n", number);
    } else{
        printf("%d is odd\n", number);
    }

    return 0;
}