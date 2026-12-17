/*
tournament price bonus with average

The tournament management committee maintains a points table for a single group in an inter-college cricket tournament. Four matches have been played in the group so far, and the committee records the points awarded in each match (0 for a loss, 1 for a draw, or 3 for a win).

After recording the four match results, the committee applies the following adjustments to the raw total before publishing the points table:

- If the raw total is 9 or more, a championship bonus of 3 points is added.
- Otherwise, if the raw total is 6 or more, a performance bonus of 1 point is added.
- Otherwise, if the raw total is 3 or less, a consolation penalty of 1 point is subtracted. If this would make the total negative, it is clamped to 0.

The program must then compute the average points per match (adjusted total divided by 4) and display it with exactly two digits after the decimal point.

You are provided with a C program that reads the four match scores, applies the adjustments, and prints the adjusted total and the average. Fix the program so it produces correct output for all valid inputs.

Input Format
A single line containing four space-separated integers p1 p2 p3 p4, where each value is 0, 1, or 3, representing the points awarded in each of the four matches played in the group.

Output Format
Exactly two lines:
Line 1: the adjusted total points as an integer.
Line 2: the average points per match (adjusted total divided by 4) as a floating-point number with exactly two digits after the decimal point.

Constraints
Each of p1, p2, p3, p4 is one of: 0, 1, or 3

The raw total (p1+p2+p3+p4) ranges from 0 to 12

Assumptions
Input is always well-formed: exactly four integers on one line, each in {0,1,3}

The number of matches is always 4 (no variable count)

Examples
Example 1
Input

3 3 3 3
Output

15
3.75
Explanation: Championship bonus: raw total 12 is ≥ 9, so +3 gives 15; average 15/4 = 3.75.

Example 2
Input

0 0 0 0
Output

0
0.00
Explanation: Penalty with clamp: raw total 0 is ≤ 3, subtract 1 gives -1, clamped to 0; average 0/4 = 0.00.

*/

#include <stdio.h>

int main() {
    int p1, p2, p3, p4;
    int raw_total;
    int adjusted_total;
    double avg;
    scanf("%d %d %d %d", &p1, &p2, &p3, &p4);
    raw_total = p1 + p2 + p3 +p4;
    adjusted_total = raw_total;
    if (raw_total >= 9) {
        adjusted_total = adjusted_total + 3;
    } else if (raw_total >= 6) {
        adjusted_total = adjusted_total + 1;
    } else if (raw_total <= 3) {
        adjusted_total = adjusted_total - 1;
        if (adjusted_total < 0) {
            adjusted_total = 0;
        }
    }
    printf("%d\n", adjusted_total);
    avg = adjusted_total / 4.0;
    printf("%.2f\n", avg);
    return 0;
}