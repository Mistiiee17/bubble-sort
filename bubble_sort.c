#include <stdio.h>

int* bubble_sort(int arr[], int n) {
    int temp;
        for (int i = 0; i < n - 1; i++) {
            for(int j=i+1;j<n;j++){
                if(arr[j]<arr[i]){
                    temp=arr[i];
                    arr[i]=arr[j];
                    arr[j]=temp;
                }
            }
        }
    return arr;   
}

int main(){
    int arr[8];
    printf("please input 8 numbers:");
    for(int i=0;i<8;i++){
        scanf("%d",&arr[i]);
    }

    printf("After sorting:");
    bubble_sort(arr,8);
    for(int i=0;i<8;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");

    return 0;
    
}
    