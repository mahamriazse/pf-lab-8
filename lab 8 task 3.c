#include<stdio.h>
int main(){
	int i,j,arr1[2][2],arr2[2][2],arr3[2][2];
	
printf("nos of (2x2) matrix 1 \n");

	
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			printf("enter the elemnts\n",i,j);
			scanf("%d",&arr1[i][j]);
		}
		printf("\n");
	}
	
		printf("enter nos of (2x2) matrix 2\n");
	
	
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			printf("enter the elemnts\n",i,j);
			scanf("%d",&arr2[i][j]);
		}
			printf("\n");
	}
	
	printf("sum or arr1 and arr2 :\n");
	for(i=0;i<2;i++){
		for(j=0;j<2;j++){
			arr3[i][j]=arr1[i][j]+arr2[i][j];
			
			printf("%d\t",arr3[i][j]);
		}
		printf("\n");
	}

	
}
