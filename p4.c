/*
total disk usage on server

A cloud operations team monitors disk capacity on a server to ensure sufficient space for new requests. The server has three dedicated data partitions: Partition A, Partition B, and Partition C. The team needs to calculate the total disk usage in gigabytes (GB) by summing the sizes of these three partitions. You are given the sizes of the three partitions. Your task is to compute the total disk usage and display it.

Input Format
Three lines, each containing a single integer representing the size of a partition in GB:
Line 1: Size of Partition A
Line 2: Size of Partition B
Line 3: Size of Partition C

Output Format
A single line containing the total disk usage in GB.

Constraints
1 <= sizeA, sizeB, sizeC <= 1000

Assumptions
All input values are positive integers.

Examples
Example 1
Input

7
3
11
Output

21
Explanation: Normal case: 7 + 3 + 11 = 21 GB total usage.

Example 2
Input

5
5
5
Output

15
Explanation: Edge case: all three partitions are equal, total is 15 GB.


*/
#include <stdio.h>

int main(void) {
    int sizeA, sizeB, sizeC;
    int totalUsage;
    scanf("%d", &sizeA);
    scanf("%d", &sizeB);
    scanf("%d", &sizeC);
    totalUsage = sizeA;
    totalUsage = totalUsage + sizeB;
    totalUsage = totalUsage + sizeC;
    printf("%d\n", totalUsage);
    return 0;
}