/*
Write a program to find the sum of the first and last digit of a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print sum of the first and last digit of the number
Sample Input

1234
Sample Output

5

*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 int ld;
 ld=n%10;
 int b;
 int sum;
 while(n>=10){
     int first;
     first=n%10;
     n=n/10;
     b=n;
 }
sum=(ld+b);
 printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
