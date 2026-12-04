/*
Which line of code contains an error (if any): -



1 #include<stdio.h>
﻿2 int main()
﻿3 {
4   const int var1 = 062;
5   int var2 = 56;
6   printf("%d %d", var1, var2);
7   var1 = 56;
8   var2 = 56;
9   return 0;
10 }

*/
var1 = 56;  // Error: Cannot modify a constant variable
