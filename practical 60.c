/*
Given an integer n, the task is to print 'Equal' if the integer is palidrome integer, else print 'Not Equal'

An integer is a palindrome when it reads the same backward as forward. For example, 121 is palindrome while 123 is not.

Input Format:

First line of input will contain a number N = number of test cases.
Next N lines will contain number n as test case where 0<=n<=9999.
Output Format:

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input

6
1234
456
12
1
0045
0
Sample Output

Not Equal
Not Equal
Not Equal
Equal
Not Equal

*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int a;
 scanf("%d",&a);
 int n;
 int rev=0;
 int fq=n;
 int ld;
 for(int i=1; i<=a;i++){
     scanf("%d",&n);
     while(n!=0){
         ld=n%10;
         rev=rev*10+ld;
         n=n/10;
          }
     if(fq==rev){
             printf("Equal");
         }else{
             printf("Not Equal");
         }
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
