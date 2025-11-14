#include <stdio.h>


int main() {
int n;


    printf("Enter number of elements: ");
    scanf("%d", &n);


int arr[n];
int *ptr = arr;


    printf("Enter %d elements: \n", n);
    for(int i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
    }


    for(int i = 0; i < n; i++) {
    *(ptr + i) = (*(ptr + i)) * (*(ptr + i));
    }


    printf("Squared elements: \n");
    for(int i = 0; i < n; i++) {
    printf("%d ", arr[i]);
    }


return 0;
}