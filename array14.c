//PROGRAM TO READ AN ARRAY AND PRINT THE OCCURRENCE OF ANY PARTICULAR ELEMENT IN it

#include<stdio.h>
int main(){
    int a[4] ={0,2,4,6};

    for(int i=0; i<4;i++){
        if(a[i] == 4){
            printf("4 exists in array.");
        }
    }

    return 0;
}
