/*
city bus fare calculator

 city transport corporation uses a simple fare system for short bus trips. Each passenger belongs to a fare zone numbered from 1 to 5. The base fare for a single trip is 2.5 units. A passenger's total fare is calculated by taking the base fare and multiplying it by the number of trips taken. For this task, assume the passenger takes exactly 4 trips. If the passenger's zone number is not between 1 and 5 (inclusive), the system considers the zone invalid and the total fare is 0. Read the zone number and the distance traveled (in kilometers). The distance is read for logging purposes but does not affect the fare calculation in this simplified model. Compute the total fare for 4 trips if the zone is valid, otherwise output 0.

Input Format
The first line contains an integer Z representing the fare zone number.
The second line contains a floating-point number D representing the distance traveled in kilometers.

Output Format
Print a single line containing the total fare as a floating-point number with exactly 2 decimal places.

Constraints
1 <= Z <= 100

0.0 <= D <= 100.0

Assumptions
The base fare per trip is 2.5.

The number of trips is fixed at 4.

Zone numbers 1 through 5 are valid; all others are invalid.

Examples
Example 1
Input

3
10.0
Output

7.50
Explanation: Valid zone 3: 3 trips at 2.5 each gives 7.50

Example 2
Input

6
5.0
Output

0.00
Explanation: Zone 6 is invalid, so the fare is 0.00
*/
#include <stdio.h>

int main() {
    int zone;
    double distance;

    scanf("%d", &zone);
    scanf("%lf", &distance);
    double totalFare;

    if (zone >= 1 && zone <= 5) {
        totalFare = 0.0;
        for (int i = 1; i <= 3; i++) {
            totalFare += 2.5;
        }
    } else {
        totalFare = 0.0;
    }
    printf("%.2f\n", totalFare);

    return 0;
}