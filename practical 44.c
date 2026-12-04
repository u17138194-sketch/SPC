/*
Given a set of n numbers , write a program to add these numbers and return the resultant sum.

Input Format:

First line of input of each test case will contain a number N = number of elements in the set. Next N lines will contain number n where n>=0.
Output Format:

For each input case, sum and print the all the numbers. 
Sample Input

5
1
2
3
4
5
Sample Output

15
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int a;
 scanf("%d",&a);
 int n;
 int sum=0;
 for(int i=1;i<=a;i++){
     scanf("%d\n",&n);
         sum=sum+n;
     }
 printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
