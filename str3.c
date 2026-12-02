//write a program to concatinate two string without header file

#include<stdio.h>
int main(){
    char mainst[20] = "hello";
    char st1[] ="there";
    int i=0, j=0;

    printf("the strings are : %s, %s\n", mainst, st1);

    while(mainst[i] != '\0'){ //sending the cursor to the end
        i++;
    }

    while(st1[j] != '\0'){ //until string 2 ends adding it to string 1
        mainst[i] = st1[j];
        i++;
        j++;
    }
    mainst[i] = '\0'; //ending hte string
    printf("the string is : %s", mainst);
    return 0;


}