#include<stdio.h>
#include<conio.h>

int main(){

    int arr[]={2,3,9,6,7};
   int count=0;

   for(int i=0;i<5-1;i++){

    if(arr[i+1]<arr[i]){

        count=1;
        break;
    }
     
   }
     
     printf("if count is 0 then it is sorted array count is=%d \n",count);




}