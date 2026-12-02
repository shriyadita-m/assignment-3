//PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND SWAP VALUES THESE ARRAYS.

#include<stdio.h>
int main(){
    int a1[10]= {1,2,3,4,5,6,7,8,9,10};
    int a2[10]= {11,12,13,14,15,16,17,18,19,20};
    int temp[10];

    printf("the arrays before swapping are: \n");
    printf("first array: \n");
    for(int i=0; i<10; i++){
        printf("%d,", a1[i]);
    }
    printf("\nsecond array: \n");
    for(int i=0; i<10; i++){
        printf("%d,", a2[i]);
    }
//now swapping
    for(int i=0; i<10; i++){
        temp[i] = a1[i];
        a1[i] = a2[i];
        a2[i] = temp[i];
    }
    
    printf("the swapped arrays are: \n");
    printf("first array: \n");
    for(int i=0; i<10; i++){
        printf("%d,", a1[i]);
    }
    printf("\nsecond array: \n");
    for(int i=0; i<10; i++){
        printf("%d,", a2[i]);
    }
    
    return 0;
}