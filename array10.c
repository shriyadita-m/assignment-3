//PROGRAM TO READ A 3*3 MATRIX AND ADD THEIR VALUE AND STORE THEM IN THIRD MATRIX.
#include<stdio.h>
int main(){
 int a[3][3] = {1,2,3,
                4,5,6,
                7,8,9};
 int b[3][3] = {10,20,30,
                40,50,60,
                70,80,90};
 int sum[3][3];
 for(int i=0; i<3; i++){
    for(int j=0; j<3;j++){
        sum[i][j] = a[i][j] + b[i][j];
    }
 }
 printf("the summation array = \n") ;   

  for(int i=0; i<3; i++){
    for(int j=0; j<3;j++){
        printf("%d, ", sum[i][j]);
 }
}
 
                    
                    
                    
                    
                    
}