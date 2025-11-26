// Online C compiler to run C program online
#include <stdio.h>
#include <stdbool.h>
#define sudo_size  9

bool check_sudoku_valid(int (*sudo_arr)[sudo_size]){
    int x=0,y=0;
    for(int i=0;i<sudo_size;i++){
        for(int j=0;j<sudo_size;j++){
            
            for(int k=0;k<sudo_size;k++){
                if(k!=i){
                    if(sudo_arr[i][j]==sudo_arr[k][j]){
                        puts("column duplicate");
                        return false;
                    }
                }
                if(k!=j){
                    if(sudo_arr[i][j]==sudo_arr[i][k]){
                        puts("row duplicate");
                        return false;
                    }
                }
            }
            
            if(i<3){
                x=0;
            }
            else if(i>2 && i<6){
                x=3;
            }
            else{
                x=6;
            }
            
            if(j<3){
                y=0;
            }
            else if(j>2 && j<6){
                y=3;
            }
            else{
                y=6;
            }
            
            
            for(int p=x;p<x+3;p++){
                for(int q=y;q<y+3;q++){
                    if((sudo_arr[i][j]==sudo_arr[p][q]) &&(p!=i) &&(q!=j)){
                         puts("box duplicate");
                        return false;
                    }
                }
            }
            
        }
    }
    
    return true;
}

int main() {
    // Write C code here
    //printf("Try programiz.pro");
    int arr[sudo_size][sudo_size]=
    {   {5,3,4,  6,7,8,  9,1,2},
        {6,7,2,  1,9,5,  3,4,8},
        {1,9,8,  3,4,2,  5,6,7},
        //------+-------+------
        {8,5,9,  7,6,1,  4,2,3},
        {4,2,6,  8,5,3,  7,9,1},
        {7,1,3,  9,2,4,  8,5,6},
        //------+-------+------
        {9,6,1,  5,3,7,  2,8,4},
        {2,8,7,  4,1,9,  6,3,5},
        {3,4,5,  2,8,6,  1,7,9}
    };
     
    if(check_sudoku_valid(arr)){
        puts("correct sudoku");
    }
    else{
        puts("incorrect sudoku");
    }
    
    
    

    return 0;
}
