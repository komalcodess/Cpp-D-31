#include <stdio.h>
#include <stdlib.h>

int main()
{
    char str[100], str1[100];
    printf("Enter your favourite song: ");
    scanf("%s",&str);
    printf("Enter your favourite artist: ");
    scanf("%s",&str1);

    printf("oh such a good choice of songs you have %s and That is my favourite artist too %s",str, str1);
}
