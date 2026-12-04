


/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include <stdio.h>

int exp(int x, int y)
{
    if (y == 0)
    {
        return 1;
    }
    else
    {
        return x * exp(x, y - 1);
    }
}

int main()
{
    int x, y, ans;

    printf("Enter base: ");
    scanf("%d", &x);

    printf("Enter exponent: ");
    scanf("%d", &y);

    ans = exp(x, y);

    printf("Answer = %d", ans);

    return 0;
}
