#include <stdio.h>
#include <stddef.h>

int main(void)
{
    int arr1[] = {14, 15, 11, 12, 11, 16, 17, 18, 19, 20};

    size_t size = sizeof(arr1) / sizeof(arr1[0]);

    int sum = 0;

    for (size_t i = 0; i < size; ++i)
    {
        sum += arr1[i];
    }

    printf("sum = %d\n", sum);

    float media = 0;
    size_t counter = size;

    if (counter > 0)
    {
        media = (float)sum / counter;
        printf("media = %.2f\n", media);
    }
    else
    {
        printf("Nu exista elemente in tabela.\n");
        printf("Nu putem imparti la zero!\n");
    }

    return 0;
}