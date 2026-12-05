#include <stdio.h>
#define ROWA 2
#define COLA 4
#define ROWB 4
#define COLB 5
#define ROWC 2
#define COLC 5

int main()
{
	int A[ROWA][COLA], B[ROWB][COLB], C[ROWC][COLC];
	
	printf("請輸入A(%d x %d)的矩陣:\n", ROWA, COLA);
	for (int i = 0; i < ROWA; i++)
		for (int j = 0; j < COLA; j++){
			scanf("%d", &(A[i][j]));
		}
		
	printf("-----------------------\n");	
	printf("請輸入B(%d x %d)的矩陣:\n", ROWB, COLB);	
	for (int i = 0; i < ROWB; i++)
		for (int j = 0; j < COLB; j++){
			scanf("%d", &(B[i][j]));
		}
	for (int i = 0; i < ROWC; i++)
		for (int j = 0; j < COLC; j++){
			C[i][j] = 0;
		}	
	for (int i = 0; i < ROWC; i++)
		for (int j = 0; j < COLC; j++)
			for (int k = 0; k < COLA; k++){
				C[i][j] += A[i][k] * B[k][j];
			}
	printf("\n");		
	printf("C(%d x %d)的矩陣為:\n", ROWC, COLC);
	for (int i = 0; i < ROWC; i++){
		printf("row%d -> ", i + 1);
		for (int j = 0; j < COLC; j++){
			if (j < COLC - 1)
				printf("%4d, ", C[i][j]);
			else
				printf("%4d", C[i][j]);
		}
		printf("\n");
	}
	return 0;
}