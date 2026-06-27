#include <stdio.h>
#define ROW 2
#define COL 3
int main(){
    
    int m1[ROW][COL];
    // randul 1
    m1[0][0] = 20;
    m1[0][1] = 21;
    m1[0][2] = 23;
    // randul 2
    m1[1][0] = 30;
    m1[1][1] = 31;
    m1[1][2] = 32;

    // afisam matricea
    for(int i = 0; i < ROW; i++){
        for(int j = 0; j < COL; j++){
            printf("%d ", m1[i][j]);
        }
        printf("\n");
    }
printf("\n Matricea 2:\n");
    int m2[ROW][COL] = {
        {1, 2, 3},
        {4, 6, 5},
    };
    // randul 1
    

    // afisam matricea
    for(int i = 0; i < ROW; i++){
        for(int j = 0; j < COL; j++){
            printf("%d ", m2[i][j]);
        }
        printf("\n");
    }



}