/*
atm note dispensing calculator

A bank's ATM dispenses cash using notes of denominations 1000 and 500. For a withdrawal amount that is a multiple of 500, the ATM always uses the fewest possible notes by preferring 1000-rupee notes and using 500-rupee notes only for the remaining balance.

You are tasked with writing a program that calculates the total number of notes dispensed for a given withdrawal amount.

The program must:
1. Read the withdrawal amount (an integer, guaranteed to be a multiple of 500 and at least 500).
2. Calculate the number of 1000-rupee notes needed.
3. Calculate the number of 500-rupee notes needed for the remaining amount.
4. Print the total number of notes dispensed.

The solution must use conditional and looping statements appropriately. Note that while a direct formula exists, the task requires demonstrating control structures: you must use a loop to simulate the dispensing process or a conditional structure to handle the remainder, ensuring the logic is explicit and traceable.

Input Format
A single line containing one integer: the withdrawal amount.

Output Format
A single line containing one integer: the total number of notes dispensed.

Constraints
500 <= amount <= 100000

amount is a multiple of 500

Assumptions
The ATM only has 1000 and 500 denominations.

The withdrawal amount is always valid (multiple of 500).

Examples
Example 1
Input

1500
Output

2
Explanation: Normal case: 1500 = one 1000-note + one 500-note, total 2 notes.

Example 2
Input

1000
Output

1
Explanation: Single 1000-note: no remainder, total 1 note.
*/

#include <stdio.h>
int main() {
    int amount;
    scanf("%d", &amount);
    int count1000 = 0;
    while (amount >= 1000) {
        count1000++;
        amount -= 1000;
    }
    int count500 = 0;
    while (amount >= 500) {
        count500++;
        amount -= 500;
    }
    int total = count1000 + count500;
    printf("%d\n", total);
    return 0;
}
