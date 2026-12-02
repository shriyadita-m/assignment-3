#include<stdio.h>
//WRITE A FUNCTION THAT WILL GENERATE AND PRINT THE FIRST N FIBONACCI NUBERS. TEST for n=5, n=10, n=15//

//fn delc
void prfibo();
//fn def
void prfibo(){
     int N;  
    long long term1 = 0, term2 = 1, nexterm;

    for(int i = 0; i <=N; i++){
     printf("%lld\n", term1);

        nexterm = term1 + term2;
        term1 = term2;
        term2 = nexterm;
    }
}

int main(){
    printf("First 5 fibonnaci numbers: "); 
    prfibo(5);

      printf("First 10 fibonnaci numbers: "); 
    prfibo(10);

      printf("First 15 fibonnaci numbers: "); 
    prfibo(15);

return 0;
}
