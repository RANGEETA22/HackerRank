//Problem: [https://www.hackerrank.com/challenges/array-left-rotation/problem?isFullScreen=true]

#include <stdio.h>
#include<stdlib.h>

int* rotateLeft(int d, int arr_count, int* arr, int* result_count) {
  *result_count=arr_count;
  
  int* result = malloc(arr_count *sizeof(int));
  for(int j=0;j<d;j++){
        int temp = arr[0];
    for (int i=1;i<arr_count;i++){
        arr[i-1]= arr[i];
    }
    arr[arr_count-1]=temp;
    }
    for (int i = 0; i < arr_count; i++) {
        result[i] = arr[i];
    }
    
    return result;
}

int main(){
  int arr[]={1,2,3,4,5};
  int n=5;
  int d=2;
  int result_count;

  int* result = rotateLeft(d, n, arr, &result_count); //catches the key/address from rotateLeft function and allows to read the data. 

  for (int i = 0; i < result_count; i++) {
        printf("%d ", result[i]);
    }
    printf("\n");
    
    free(result); 
    return 0;
}
