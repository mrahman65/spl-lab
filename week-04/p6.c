#include <stdio.h>
#include <string.h>
int main(void)
{
char s[100];
fgets(s, sizeof s, stdin);
 int n = strlen(s);
if (n > 0 && s[n - 1] == '\n') {
 s[--n] = '\0';
 }
for (int i = n - 1; i >= 0; i--) {
printf("%c", s[i]);
 }
 printf("\n");
 return 0;
}