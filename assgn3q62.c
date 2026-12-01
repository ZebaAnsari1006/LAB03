#include<stdio.h>

int isarmstrong(int n);

int main()
{int n ;
    printf("ENTER A NUMBER =");
    scanf("%d",&n)
;
isarmstrong(n);
return 0;
}

int isarmstrong(int n ){
     if (n < 0) {
        printf("%d is NOT an Armstrong number\n", n);
        return 0;
    }

    int original = n, digits = 0, sum = 0;

    /* count the digits */
    int temp = n;
    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    /* sum of each digit raised to the power of 'digits' */
    temp = n;
    while (temp != 0) {
        int d = temp % 10;
        int p = 1;
        for (int i = 0; i < digits; i++)
            p *= d;
        sum += p;
        temp /= 10;
    }

    if (sum == original) {
        printf("%d is an Armstrong number\n", original);
        return 1;
    } else {
        printf("%d is NOT an Armstrong number\n", original);
        return 0;
    }

    
}