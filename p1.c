/*
In the launch control room, when an abort is triggered at T-minus, the rocket does not shut down instantly. The abort signal must travel through a three-node chain before the propellant valves close:

1. Sensor node: the abort sensor detects the anomaly and processes the signal (time S ms), then transmits the command to the relay (time T1 ms).
2. Relay node: the relay receives the command, processes it (time R ms), then transmits it to the valve controller (time T2 ms).
3. Valve node: the engine valves physically close and cut off propellant flow (time V ms).

The control room software must compute several diagnostic metrics from the five time values so the launch director can assess the abort chain. Your task is to fill in the two editable sections so that the program prints all six required values.

Input Format

Five lines, each containing a single positive integer:
Line 1: Sensor processing time S (ms)
Line 2: First transmission time T1 (ms)
Line 3: Relay processing time R (ms)
Line 4: Second transmission time T2 (ms)
Line 5: Valve actuation time V (ms)

Output Format

First, print the line ABORT SEQUENCE INITIATED (this is produced by fixed code).
Then print six lines, each a single integer (no extra spaces):
Line 1: total abort delay (S + T1 + R + T2 + V)
Line 2: total transmission time (T1 + T2)
Line 3: total processing and actuation time (S + R + V)
Line 4: delay remaining after the sensor phase completes (T1 + R + T2 + V)
Line 5: delay remaining after the relay phase completes (T2 + V)
Line 6: time from trigger to relay completion (S + T1 + R)

Constraints

1 <= S, T1, R, T2, V <= 100000

All input values are positive integers

Assumptions

All times are given in milliseconds as integers

The three nodes operate strictly sequentially (no parallelism)

Integer arithmetic is used throughout (no floating point)

Examples

Example 1

Input

7 13 20 5 10

Output

ABORT SEQUENCE INITIATED 55 18 37 48 15 40

Explanation: Normal values: totalDelay=7+13+20+5+10=55, transmission=13+5=18, processing=7+20+10=37, afterSensor=55-7=48, afterRelay=5+10=15, toRelay=(7+13)+20=40.

Example 2

Input

1 100000 1 100000 1

Output

ABORT SEQUENCE INITIATED 200003 200000 3 200002 100001 100002

Explanation: Mixed min/max: processing times are 1, transmissions are 100000. totalDelay=200003, transmission=200000, processing=3, afterSensor=200002, afterRelay=100001, toRelay=100002.
*/
#include <stdio.h>

int main(void) {
    int S, T1, R, T2, V;
    scanf("%d", &S);
    scanf("%d", &T1);
    scanf("%d", &R);
    scanf("%d", &T2);
    scanf("%d", &V);

    int sensorNode = S;
    int relayNode = R;

    int totalDelay = sensorNode + T1 + relayNode + T2 + V;
    int totalTransmission = T1 + T2;
    int totalProcessing = sensorNode + relayNode + V;
    int afterSensor = T1 + relayNode + T2 + V;
    int afterRelay = T2 + V;
    int toRelay = sensorNode + T1 + relayNode;

    printf("ABORT SEQUENCE INITIATED\n");
    printf("%d\n", totalDelay);
    printf("%d\n", totalTransmission);
    printf("%d\n", totalProcessing);
    printf("%d\n", afterSensor);
    printf("%d\n", afterRelay);
    printf("%d\n", toRelay);

    return 0;
}
