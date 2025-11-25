#include <stdio.h>

int main() {
    int i, j, k;
    int num = 10;
    
    for(i = 0; i < 5; i++) {
       
        for(j = 0; j < i; j++) {
            printf("_ ");
        }
        
        
        for(k = num; k >= 6; k--) {
            printf("%d ", k);
        }
        
        printf("\n");
        num--; 
    }
    
    return 0;
}