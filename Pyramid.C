#include <stdio.h>

int main() {
    
    int row, totalrow, space, arsterisk;
    int total = 0;
    
    printf("Enter number of rows: ");
    scanf("%d", &totalrow);
    if(totalrow <= 10){
    for(row = 1; row <= totalrow; row++){
        for(space = row; space < totalrow; space++){
            printf(" ");
        }
        for(arsterisk = 1; arsterisk <= 2*row-1; arsterisk++){
            printf("*");
            total++;
        }
        printf("\n");
        }
        printf("Total num of ars: %d", total);
    }else {
        printf("Invalid Number");
    }
    return 0;
}
//INVERTED 
