//WRITE A PROGRAM TO COMPARE TWO STRINGS. (WITHOUT USIN STRING.H FILE)

#include<stdio.h>
int main(){
    char st1[20], st2[20];
    int i=0;

    printf("enter the first strings: \n");
    scanf("%s\n", st1);
    printf("enter the second strings: \n");
    scanf("%s\n", st2);


    while(st1[i] !=0 && st2[i] !=0 && st1[i] == st2[i]){ //continue checking until either of contd is mismatched
        i++;
    }
    
    if(st1[i] == st2[i]){
        printf("both strings are equal.");
            }
            else{
                printf("both strings are not same.");
            }
            return 0;
}