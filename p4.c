
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel


#include <stdio.h>

void copy(char s[], char t[])
{
    int i = 0, j = 0, len = 0;

    // Find length of second string
    while (t[len] != '\0')
    {
        len++;
    }

    // Find end of first string
    while (s[i] != '\0')
    {
        i++;
    }

    // Copy last 3 characters
    j = len - 3;

    if (j < 0)
    {
        j = 0;
    }

    while (j < len)
    {
        s[i] = t[j];
        i++;
        j++;
    }

    s[i] = '\0';
}

int main()
{
    char s[100], t[50];

    printf("Enter first string: ");
    scanf("%s", s);

    printf("Enter second string: ");
    scanf("%s", t);

    copy(s, t);

    printf("After copying: %s", s);

    return 0;
}
