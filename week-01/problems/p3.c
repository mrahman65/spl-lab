#include<stdio.h>
#include <stdbool.h>
int main()
{
long int ld= -2147483648;
long long int lld= -9223372036854775808;
long double lu= 3.4E-4932;
short int  k=-32768;
printf("%ld %lld %zu %lu",ld,lld,lu,k);}
