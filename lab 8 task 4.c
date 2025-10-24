#include<stdio.h>
int main (){
	int i,j,k,arr[2][2][2];
	
	
	for(i=0;i<2;i++){
	
	for(j=0;j<2;j++){
		for(k=0;k<2;k++){
			
			printf("enter the elements of 3d matrix [%d][%d][%d]\n",i,j,k);
			scanf("%d",&arr[i][j][k]);
			
		
		}
		printf("\n");
	}
	printf("\n");

}
for(i=0;i<2;i++){
	printf("layers :%d\n",i);
	
	for(j=0;j<2;j++){
		for(k=0;k<2;k++){
			
			printf(" %d\n",arr[i][j][k]);
		}printf("\n");
		
		}printf("\n");
		}

return 0;
}
