
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel


#include <stdio.h>

int dsum(int n)
{
    if (n == 0)
    {
        return 0;
    }
    else
    {
        return (n % 10) + dsum(n / 10);
    }
}

int main()
{
    int n, ans;

    printf("Enter a number: ");
    scanf("%d", &n);

    ans = dsum(n);

    printf("Sum of digits = %d", ans);

    return 0;
}
