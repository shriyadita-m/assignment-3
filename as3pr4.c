#include<stdio.h>
//18) WRITE A FUNCTION EXCHANGE TO INTERCHANGE THE VALUE OF TWO VARIALBLE, SAY X AND Y.//

//fn decl
void exchange();
int x, y;

//fn def
void exchange(){
    int temp = x;
    x = y;
    y = temp;
}

int main(){
    printf("Enter a number x: "); scanf("%d", &x);
    printf("Enter a number y: "); scanf("%d", &y);
    printf("Before exchanging, x = %d, y = %d\n", x, y);

    exchange();
    printf("After exchanging, x = %d, y = %d\n", x, y);

    return 0;
}