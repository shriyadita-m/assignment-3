//PROGRAM TO READ A 3*3 MATRIX AND FINDOUT MAX AND MIN ELEMENT.

#include<stdio.h>
int main(){
    int arr[3][3] = {1,2,3,
                     4,5,6,
                     7,8,9};
    int max, min;

    max = arr[0][0];
    min = arr[0][0];

    for(int i = 0; i<3; i++){
        for(int j=0; j<3; j++){
        if(arr[i][j]> max){
           max = arr[i][j]  ;
        }
        if(arr[i][j]<min){
            min = arr[i][j] ;
        }
    }
    }

    printf("the max number= %d\n", max);
    printf("the min number is %d\n", min);
    return 0;
    

}