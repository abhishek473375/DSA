#include <conio.h>
#include <stdio.h>

int main()
{

    int temp;
    int smallest;

    int arr[] = {4, 2, 5, 9, 1, 10} ;
    
    for (int i = 0; i < 6; i++)
    {

        smallest = i;

        for (int j = i + 1; j < 6; j++)
        {

            if (arr[smallest] > arr[j])
            {

                smallest = j;
            }
        }

        temp = arr[smallest];
        arr[smallest] = arr[i];
        arr[i] = temp;
    }

      printf("sorted array \n");
    for(int k=0;k<6;k++){
     
      
        printf("%d \n",arr[k]);

    }
}