#include <stdio.h> 
 
int main() { 
    int num = 2;
 
    do { 
        printf("%d ", num); 
        num += 2;
    } while (num <= 100); 
 
    printf("\n"); 
 
    return 0; 
} 
