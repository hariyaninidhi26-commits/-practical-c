#include <stdio.h>

int main() {
    int arr1[100], arr2[100];
    int n1, n2, i;
    int *ptr1, *ptr2;
    int sum = 0;
    
    
    printf("Enter size of first array: ");
    scanf("%d", &n1);
    
    printf("Enter %d elements for first array:\n", n1);
    for (i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }
    
  
    printf("Enter size of second array: ");
    scanf("%d", &n2);
    
    printf("Enter %d elements for second array:\n", n2);
    for (i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }
    
    
    ptr1 = arr1;
    ptr2 = arr2;
    
    for (i = 0; i < n1; i++) {
        sum += *(ptr1 + i);
    }
    
   
    for (i = 0; i < n2; i++) {
        sum += *(ptr2 + i);
    }
    
    printf("\nSum of both arrays: %d\n", sum);
    
    return 0;
}