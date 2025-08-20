#include<stdio.h>
#include<math.h>
int main()
{
   int x,n;
   long long sum; 
   printf("Enter the value of x:");
   scanf("%d",&x);	
   printf("Enter the value of n:");
   scanf("%d",&n);
   sum=(pow(x , n + 1 ) - 1 ) / (x - 1);
   printf("Sum(Method 1): %lld\n",sum);	
   return 0;
}
