#include<stdio.h>

int bin_searcher(int arr[], int n, int tgt){
    int high=n-1, low=0;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(arr[mid]==tgt){
            printf("%d found at index %d", tgt, mid);
            return 0;
        }
        else if(tgt>arr[mid]){low=mid+1}
        else{high=mid-1};
    }
}

int main(){
    int arr[10], n=10, tgt;

    printf("enter 10 elements\n");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    printf("enter the target element\n");
    scanf("%d", &tgt);

    bin_searcher(arr, n, tgt);

    return 0;
}