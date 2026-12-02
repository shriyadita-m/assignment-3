//WRITE A PROGRAM TO REVERSE A STRING. (WITHOUT USIN STRING.H FILE)

#include<stdio.h>
int main(){
    char str1[20] = "hello";
int i=0, length =0;
int temp;
while(str1[length] !='\0'){
    length++;
}
for(int i=0; i<length/2 ; i++){
    temp = str1[i];
    str1[i] = str1[length-1-i];
    str1[length-1-i] = temp;

}

printf("%s", str1);
return 0;

}