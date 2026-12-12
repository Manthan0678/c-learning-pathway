#include <stdio.h>
#include <string.h>

int main(void){
    char fullName[50];
    printf("Enter full name: ");
    fgets(fullName, sizeof(fullName), stdin);
    fullName[strcspn(fullName, "\n")] = '\0';
}