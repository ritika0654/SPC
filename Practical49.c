// Sum and Average of Array Elements
// Write a C program that reads N integers into an array and prints the sum of all elements and their average.

// Input Format

// First line: an integer N, the number of elements.
// Second line: N space-separated integers.
// Output Format

// First line: the sum of the elements.
// Second line: the average, printed with exactly 2 digits after the decimal point.
// Constraints

// 1 ≤ N ≤ 100
// -10^4 ≤ element ≤ 10^4
// Sample Input

// 5
// 10 20 30 40 50
// Sample Output

// 150
// 30.00
// Explanation: 10+20+30+40+50 = 150 and 150/5 = 30.00.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N, sum = 0;
    float avg;
    scanf("%d",&N);
    int ar[N];
    for(int i = 0; i < N; i++){
        scanf("%d",&ar[i]);
        sum += ar[i];
        avg = (float)sum/N;
        }
    printf("%d\n",sum);
    printf("%.2f",avg);
    return 0;
}
