//PROGRAM TO SORT (SELECTION SORT) AN ARRAY.
#include<stdio.h>
int main(){
    int a[4]= {7,10,17,12};
    int temp;

     printf("the array :\n");
    for (int i = 0; i < 4; i++) {
        printf("%d,", a[i]);
    }

    for(int i=0; i<4-1;i++){
        int min =i;
        for(int j=i+1; j<4;j++){
            if(a[j] < a[min]){
                min = j;
            }
        }
        temp = a[i];
        a[i] = a[min];
        a[min ] = temp;
    }

     printf("\nthe sorted array :\n");
    for (int i = 0; i < 4; i++) {
        printf("%d,", a[i]);
    }
return 0;


    
}