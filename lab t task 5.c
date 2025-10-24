#include<stdio.h>
int main (){
	int i,j,arr[2][2];
	printf("inputting elements for matrix\n");
	
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			printf("enter numbers ",i,j);
			scanf("%d",&arr[i][j]);
		}
		printf("\n");
		
	}
	printf("your matrix is ");
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			printf("%d",arr[i][j]);	
		}
		printf("\n");
		}
	
		
		printf("transpose of matrix is:\n");
		for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			printf("%d",arr[j][i]);	
		
		}
		printf("\n");
		}
	return 0;
}
