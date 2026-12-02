//PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND STORE ADDATION OF THOSE ARRAYS INTO third

#include<stdio.h>
int main(){
    int a1[10]={1,2,3,4,5,6,7,8,9,10};
    int a2[10]={1,2,3,4,5,6,7,8,9,10};
    int a3[10];

    for(int i=0; i<10; i++){
        a3[i] = a1[i] + a2[i];
    }
            printf("therefore the summation array is\n");

    for(int i=0; i<10;i++){
        printf(" %d, ", a3[i]);
    }
return 0;


}
