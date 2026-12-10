#include <stdio.h>
#define max_student 100

int main(void){
    char repeat = 'n';
    do{
        int n = 0;
        printf("Enter the number of students: ");
        scanf("%d", &n);
        while (n <= 0 || n > max_student){
            printf("enter a number between 1 to 100: ");
            scanf("%d", &n);
        }
        double marks[n];
        for (int i = 0; i < n ; i++){
            printf("Enter the marks of student %d: ", i+1);
            scanf("%lf", &marks[i]);
        }
        double sum = 0;
        double highest_marks = marks[0];
        double lowest_marks = marks[0];
        for (int i = 0; i < n; i++){
            sum += marks[i];
            if (marks[i] > highest_marks){
                highest_marks = marks[i];
            }
            if (marks[i] < lowest_marks){
                lowest_marks = marks[i];
            }
        }
        double average = sum/n;
        printf("the average of the marks of the students: %.2f \n", average);
        printf("The highest marks scored in the test: %.2f \n", highest_marks);
        printf("The lowest marks scored in the test is %.2f \n", lowest_marks);

        printf("Do you want to repeat the process y/n ? ");
        scanf(" %c", &repeat);
    
    }
    while(repeat == 'y' || repeat == 'Y');
    printf("Thankyou for using marks analyser!\n");
    return 0;
}