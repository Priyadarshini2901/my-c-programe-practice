#include <stdio.h>
int main() {
int x = 5, y = 10;
if (x++ > 5)
y += x;
else
y -= x--;
printf("%d %d", x, y);
return 0;
}
