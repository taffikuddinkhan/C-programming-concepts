#include<stdio.h>

void bubblesortswap(int arr[] ,int length){

    int temp;

    for(int i = 0 ; i< length-1; i++){
        for(int j = 0 ; j<length-1 ; j++){

            if(arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    printf("Sorted array: ");

    for(int i = 0; i < length; i++){
        printf("%d ", arr[i]);
    }

}

int main(){


    int arr[100];
    int size;
    printf("Enter the size of array : ");
    scanf("%d",&size);

    if(size<1 || size >100){
        printf("Please Enter the size betwen 1 - 100");
        return 1;
    }

    printf(" Enter elements : ");
    for(int i = 0 ; i<size ; i++){
        scanf("%d",&arr[i]);
    }

    bubblesortswap(arr,size);
}