#include <stdio.h>

int main(void) {

    int rollno = 0;
    double weight = 0.0;
    double height = 0.0;
    char bloodgrp = 'A';

    printf("The roll no. is : ");
    scanf("%d", &rollno);
    printf("the weight is ");
    scanf("%lf", &weight);
    printf("the height is ");
    scanf("%lf", &height);
    printf("the bloodgrp is ");
    scanf(" %c",&bloodgrp);

    double bmi = 0;
    bmi = weight/(height*height);
    printf("The roll number is %d. The weight is %.2f and the height is %.2f. The blood group is %c and the computed BMI is %.2f \n", rollno, weight, height, bloodgrp, bmi);
    return 0;
}