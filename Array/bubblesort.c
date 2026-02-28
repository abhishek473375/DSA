#include <stdio.h>
#include <conio.h>
int main()
{
    int temp;
    int arr[] = {6, 9, 2, 5, 22};

    for (int i = 0; i < 5; i++)
    {
        for (int j = i+1; j < 5; j++)
        {
            if (arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("sorted array\n");
    for (int k = 0; k < 5; k++)
    {
        printf("%d ", arr[k]);
    }
}

