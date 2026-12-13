#include <stdio.h>
#include <string.h>

int main(void){
    char word[50];
    printf("Enter the word: ");
    fgets(word, sizeof(word), stdin);
    word[strcspn(word, "\n")] = '\0';
    int len = strlen(word);
    printf("%d\n", len);
    char reverse[50];
    int space = 0;
    for (int i = 0; i < len; i++){
        reverse[i] = word[len -i -1];
        if (word[i] == ' '){
            space +=1;
        }

    }
    reverse[len] = '\0';
    printf("the reverse of the word/sentence: %s\n", reverse);
    printf("the number of spaces in the sentence: %d\n", space);

    printf("Do you want to exit(type exit): ");
    char choice[5];
    fgets(choice, sizeof(choice), stdin);
    choice[strcspn(choice, "\n")] = '\0';
     if (strcmp(choice, "exit") == 0) {
        printf("Thankyou !\n");
    } 


    return 0;

}   