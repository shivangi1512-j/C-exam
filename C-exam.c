#include <stdio.h>
#include <string.h>

int main()
{

    // 1.Vowel or Constant //

    char s;
    printf("Enter a character:", s);
    scanf("%c", &s);

    switch (s)
    {
    case 'a':
        printf("%c is a Vowel\n", s);

        break;

    case 'e':
        printf("%c is a Vowel\n", s);

        break;

    case 'i':
        printf("%c is a Vowel\n", s);

        break;

    case 'o':
        printf("%c is a Vowel\n", s);

        break;

    case 'u':
        printf("%c is a Vowel\n", s);
        break;

    default:
        printf("%c is Constant\n", s);
    }


    // 2. Largest Elements of 1D array //

    int a;
    printf("\nEnter the array's size: ");
    scanf("%d", &a);

    int arr[a];
    printf("Enter array's elements: \n");
    for (int i = 0; i < a; i++)
    {
        printf("a[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int Largest = arr[0];

    for (int k = 0; k < a; k++)
    {
        if (arr[k] > Largest)
        {
            Largest = arr[k];
        }
    }

    printf("\nThe Largest element is: %d\n", Largest);


    // 3.Reverse string //

    char str[100], temp;
    int i, len;

    printf("\nEnter a string: ");
    scanf("%s", str);

    len = strlen(str);

    for (i = 0; i < len / 2; i++)
    {
        temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }

    printf("Reversed string: %s\n", str);


    // 4. Square elements of 1D array //

    int m;

    printf("Enter the number for array size: ");
    scanf("%d", &m);

    int re[m];
    int *ptr = re;

    printf("Enter %d array value:\n", m);
    for (int i = 0; i < m; i++)
    {
        printf("Enter number: ");
        scanf("%d", (ptr + i));
    }

    printf("\nSquare Root of array is\n");

    for (int i = 0; i < m; i++)
    {
        int value = *(ptr + i);
        if (value < 0)
        {
            printf("%d\t\tInvalid (Negative)\n", value);
        }
        else
        {
            printf("%d\t\t%d\n", value, value * value * value);
        }
    }
    printf("\n");


    // 5. Pattern //

    printf("Pattern\n");
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", i * i);
        }
        printf("\n");
    }
}