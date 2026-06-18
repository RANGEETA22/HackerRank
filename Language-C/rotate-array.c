#Reversal of array [https://www.hackerrank.com/challenges/arrays-ds/problem?isFullScreen=true]

#include <stdio.h>
#include <stdlib.h>
int* reverseArray(int a_count, int* a, int* result_count) {
    *result_count=a_count;
    int* result=malloc(a_count*sizeof(int));
    
    for(int i =0;i<a_count;i++){
        result[i]= a[i];
     }
     
     for (int i =0;i<a_count/2;i++){
        int temp = result[i];
        result[i]=result[a_count-i-1];
        result[a_count-i-1]=temp;
    }
    return result;
}

int main(){
  int arr[]={1,4,3,2};
  int size = sizeof(arr)/sizeof(arr[0]);
  int revSize=0;

  int* revArr=reverseArray(size,arr,&revSize);
  printf("Reversed array: ");
  for(int i = 0; i < revSize; i++) {
        printf("%d ", revArr[i]);
    }
    printf("\n");

  free(revArr);
return 0;
}
