//PROGRAM TO READ A 3*3 MATRIX AND PRINT SUM OF ALL ROWS.

#include<stdio.h>
int main(){
     int arr[3][3] = {1,2,3,
                     4,5,6,
                     7,8,9};
    int row1=0, row2=0, row3=0;

        for(int j=0; j<3; j++){
            row1 += arr[0][j];
            row2 += arr[1][j];
            row3 += arr[2][j];
        }

        printf("sum of rows , row1 = %d, row2 = %d, row3 = %d", row1, row2, row3);
        return 0;
}