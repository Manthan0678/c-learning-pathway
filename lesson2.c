#include <stdio.h>

int main(void){
    char repeat = 'n';
    do{
        int units = 0;
        double price = 0;
        do{
            printf("Enter the number of units consumed: ");
            scanf("%d", &units);
        }
        while(units < 0);
        
        if (units >= 0 && units <= 100){
            price = 1.50*units;
        }else if (units >=101 && units <= 300)
        {
            price = 150 + 2*(units - 100);
        }else{
            price = 150 + 400 + 3*(units - 300);
        }
        
        printf("The total price: %.2f \n", price);
        printf("Do you want to compute again y/n: ");
        scanf(" %c", &repeat);
    }
    while(repeat == 'y' || repeat == 'y');
    return 0;
}