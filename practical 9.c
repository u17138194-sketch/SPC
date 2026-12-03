/*
A prime number is a whole number that has exactly two factors which are itself and 1, whereas a composite number has factors in addition to 1 and itself.

Given 2 numbers a and b, you need to write a function which will print all prime numbers between these two given numbers (inclusive).

If there are no prime numbers between the given range, print -1.

Input Format

First line contains two integers a and b.
Output Format

Print the prime numbers separated by space.
Sample Input:

2 10
Sample Output:

2 3 5 7






*/



#include <stdio.h>

void prime(int a, int b)
{
    int i, j, count, found = 0;

    for(i = a; i <= b; i++)
    {
        if(i < 2)
            continue;

        count = 0;

        for(j = 1; j <= i; j++)
        {
            if(i % j == 0)
                count++;
        }

        if(count == 2)
        {
            printf("%d ", i);
            found = 1;
        }
    }

    if(found == 0)
        printf("-1");
}

int main()
{
    int a, b;

    scanf("%d %d", &a, &b);

    prime(a, b);

    return 0;
}
