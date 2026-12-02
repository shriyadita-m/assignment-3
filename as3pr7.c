//WRITE A FUNCTION TO CALCULATE (NCR) FACTORIAL OF A GIVEN NUMBERS. NCR = (!N/(!R*!(N-R)));

#include<stdio.h>

//first programming for factorial
int factorial(int a); //fn prototype
int factorial(int a){ //fn declaration
        if(a == 1 || a ==0){
            return  1;
        }
    return factorial (a-1) * a;

}

//now programming for ncr
int ncr(int n, int r); //fn prototype
int ncr(int n, int r){ //fn declaration
    return factorial(n)/ (factorial (r)* factorial (n-r));
}

int main(){
    int n, r;
    printf("Enter the n,r values\n"); scanf("%d %d", &n, &r);
    printf("The ncr value where n is %d, r is %d = %d", n, r, ncr(n, r));
    return 0;
}