#include<stdio.h>

void binarySearch(int arr[], int length);

int main(){

    int arr[] = {10,20,30,40,55,65,70,72};

    int length = sizeof(arr)/sizeof(arr[0]);

    binarySearch(arr, length);

    return 0;
}

void binarySearch(int arr[], int length){

    int search;
    int low = 0;
    int high = length - 1;

    printf("Enter the element: ");
    scanf("%d", &search);

    while(low <= high){

        int mid = low + (high - low)/2;

        if(arr[mid] == search){
            printf("Element at %dth index", mid);
            return;
        }
        else if(search > arr[mid]){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    printf("Element not found!");
}