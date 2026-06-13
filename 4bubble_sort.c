#include<stdio.h>

void bubble_sort(int a[], int n){
       for(int i = 0; i < n - 1; i++){
            for(int j = 0; j < n - i - 1; j++){
                   if(a[j] > a[j + 1]){
                          int temp = a[j];
                          a[j] = a[j + 1];
                          a[j + 1] = temp;
                   }
            }
       }
}

int main(){
       int a[10], n = 10;
       printf("enter %d elements into array\n", n);
       for (int i = 0; i < n; i++){
              scanf("%d", &a[i]);
       }
       bubble_sort(a, n);
       printf("sorted array is: ");
       for (int i = 0; i < n; i++){
              printf("%d\t", a[i]);
       }
}