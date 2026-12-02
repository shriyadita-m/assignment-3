//write a program to copy one string to another without using string header

#include<stdio.h>
int main(){
    char s1[10] = "one";
    char s2[10] = "two";
    int i=0;

    printf("%s, %s\n", s1, s2);

 while(s1[i] != '\0' ){ //copying the string using loop
    s2[i] = s1[i];
    i++;
 }
 s2[i] = '\0'; //terminating the copied string
    printf("\n%s, %s", s1, s2);

        return 0;

}