#include <stdio.h>
#include <conio.h>

int main()
{

    int smallest = -1;
    int largest;

    int arr[] = {4, 2, 10, 20, 50};
    for (int i = 0; i < 5-1; i++)
    {
        if (arr[i + 1] > arr[i] && arr[i] > smallest)
        {
            largest=arr[i + 1] ;
              smallest=arr[i];
        }
    }

    printf("largest %d \n",largest);
    printf("smallest %d \n",smallest);
}