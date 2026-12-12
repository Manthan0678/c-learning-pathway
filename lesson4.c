#include <ctype.h>   // For tolower()
#include <stdio.h>
#include <string.h>  // For strlen, strcpy, strcat, strcmp, strcspn

int main(void) {
    char firstName[50];
    printf("Enter first name: ");
    fgets(firstName, sizeof(firstName), stdin);
    firstName[strcspn(firstName, "\n")] = '\0';

    char lastName[50];
    printf("Enter last name: ");
    fgets(lastName, sizeof(lastName), stdin);
    lastName[strcspn(lastName, "\n")] = '\0';

    // 1. Build fullName using strcpy and strcat
    char fullName[105];          // Big enough for firstName + " " + lastName + '\0'
    strcpy(fullName, firstName); // fullName = "Manthan"
    strcat(fullName, " ");       // fullName = "Manthan "
    strcat(fullName, lastName);  // fullName = "Manthan Naik"

    // 2. Print fullName and its length using strlen (%zu for size_t)
    printf("\nFull name: %s\n", fullName);
    printf("Length: %zu characters\n", strlen(fullName));

    // 3. Count vowels by looping until the null terminator '\0'
    int vowelCount = 0;
    for (size_t i = 0; fullName[i] != '\0'; ++i) {
        char ch = (char)tolower((unsigned char)fullName[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowelCount++;
        }
    }
    printf("Vowels in full name: %d\n", vowelCount);

    // 4. Read a password and compare using strcmp
    char password[50];
    printf("\nEnter password: ");
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = '\0';

    if (strcmp(password, fullName) == 0) {
        printf("Access Granted!\n");
    } else {
        printf("Access Denied!\n");
    }

    return 0;
}