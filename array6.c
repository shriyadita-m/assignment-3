//PROGRAM TO REVERSE AN ARRAY.

#include<stdio.h>
int main(){
    int arr[5]={0,1,2,3,4};
    int temp;
    printf("the array before revsersing: \n");
    for(int i=0; i<5; i++){
        printf("%d,", arr[i]);
    }

    for(int i=0; i<5/2; i++){
        temp = arr[i];
        arr[i] = arr[5-i-1];
        arr[5-i-1] = temp;

    }
    printf("The reversed array : \n");
    for(int i=0; i<5; i++){
        printf("%d,", arr[i]);
    }
    return 0;

}