#include <stdio.h>
#include <string.h>
int main(){
    char name[1000];
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    int length;
    length = strlen(name);
    printf("The length of the string is: %d",length);


}
