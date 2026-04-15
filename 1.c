#include <stdio.h>

int main(){

    int arr[5] = {};

    printf("Enter 5 elements in your array: ");

    for(int i = 0; i < 5; i++){
        scanf("%d", &arr[i]);
    }

    printf("\nThe elements you've inputted in your array: ");

   for(int j = 0; j < 5; j++){
        printf("%d ", arr[j]);
   }

   return 0;
}