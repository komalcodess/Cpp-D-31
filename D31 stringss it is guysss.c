#include <stdio.h>
#include <string.h>
int main(){
    char name[100];
    int age;
    printf("Enter your name:");
    fgets(name, sizeof(name), stdin);
    printf("Enter you age: ");
    scanf("%d",&age);

    printf("You have such a pretty name %s and a beautiful age %d", name, age);
}
