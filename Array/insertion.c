#include<stdio.h>
#include<conio.h>

int main(){

int i;
int j;
int temp;

int arr[]={3,5,1,9,7};


for(i=1;i<5;i++)
{

    temp=arr[i];
     j=i-1;
    while(j>=0 && temp<arr[j])
    {
        arr[j+1]=arr[j];
        j--;
    }

    arr[j+1]=temp;

}
printf("sorted array\n");
for(int k=1;k<5;k++){


printf("%d \n",arr[k]);

}
}