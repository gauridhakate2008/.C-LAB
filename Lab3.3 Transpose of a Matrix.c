#include <stdio.h>

int main() {
   
    int N,i,j;
    int matrix[5][5]; 
	scanf("%d",&N);
    for ( int i = 0;i < N;i++){
	for(int j = 0;j < N;j++){
	scanf("%d",&matrix[i][j]);
	}
	}
	for(int i = 0; i < N;i++){
	for(int j = 0; j < N;j++){
		printf("%d ",matrix[j][i]);
	}
		printf("\n");
	}
    
    
    
    
	return 0;
}
