#include <stdio.h>

int main() {

    int n;
    scanf("%d", &n);

    int last = n % 10;

    if (last == 2  || last == 3 ||  last == 5 || last == 7)
        printf("Yes");
    else
        printf("No");

    return 0;
}