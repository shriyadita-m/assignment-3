//PROGRAM TO SORT (BUBBLE SORT) AN ARRAY.

#include<stdio.h>
int main(){
    int a[4]={1,4,3,2};
    int temp;
     printf("the array : \n");
    for(int i=0;i<4; i++){
        printf("%d,", a[i]);
    }

    for(int i =0; i<4; i++){ //the number of times it passes
        for(int j=0; j<4-i-1; j++){ // comparing neighbours
            if(a[j]> a[j+1]){
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
    printf("\nthe sorted array : \n");
    for(int i=0;i<4; i++){
        printf("%d,", a[i]);
    }
    return 0;
}