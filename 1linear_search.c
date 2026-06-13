#include<stdio.h>

int lin_searcher(int arr[], int n, int tgt){
    for(int i=0; i<n; i++){
        if(arr[i] == tgt){
            printf("%d found at index %d which is %d position", tgt, i, i+1);
            return 0;
        }
    }
    return 0;
}

int main(){
    int arr[10], n=10, tgt;
    printf("enter 10 elements\n");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    printf("enter the target element\n");
    scanf("%d", &tgt);

    lin_searcher(arr, n, tgt);

    return 0;
}