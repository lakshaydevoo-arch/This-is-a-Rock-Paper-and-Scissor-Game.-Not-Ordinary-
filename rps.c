//
// Created by lakshay on 9/2/2025.
//

#include <stdio.h>

int main() {
    char matrix[3][3] = {
        {'D' , 'P' , 'S'},
        {'P' , 'D' , 'S'},
        {'R' , 'S' , 'D'}
    };

    int inp1 ; int inp2;
    printf("Enter 0 for rock 1 for paper and 2 for scissor\n ");

    scanf("%d%d" , &inp1,&inp2);
    printf("Winner is : %c" , matrix[inp1][inp2]);
    return 0;
}








