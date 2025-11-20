#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
srand(time(NULL));
int x = rand()%6 + 1,
    y = rand()%6 + 1;
printf("Dau cu zaru %d %d ca mine nu se mai naste",x,y);

return 0;
}
