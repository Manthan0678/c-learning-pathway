#include <stdio.h>

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("the first number: %d , the swapped number: %d\n", temp, *a);
    printf("the second number: %d, the swapped number: %d\n", *a, temp);
}

long long factorial(int n){
    if (n <= 1){
        return 1;
    }
    return n *factorial(n-1);
}

void generateBill(double amount){
    static int billCount = 0;
    billCount++;
    if (billCount == 1){
        amount = amount*0.9;
    }
    printf("Bill #%d the price: %.2f\n", billCount, amount);
}

int main(void){
    int x = 5, y = 10;
    printf("Enter the number 1 to swap: ");
    scanf("%d", &x);
    printf("Enter the second number: ");
    scanf("%d", &y);
    swap(&x,&y);

    int n = 0;
    printf("Enter the number to find its factorial: ");
    scanf("%d", &n);
    printf("The factorial: %lld\n", factorial(n));

    generateBill(500.67);
    generateBill(300);
    generateBill(765.8908);
    return 0;

}