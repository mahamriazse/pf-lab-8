#include<stdio.h>
int main(){
	int i,j,k,arr[3][3],found=0,smallrow=1,largecol=1;
	
	printf("enter elemnts of 3x3 matrix");
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("elements : ",i,j);
			scanf("%d",&arr[i][j]);
			}
	}
	printf("matrix\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d",arr[i][j]);
		printf("\t");	
		}
		printf("\n");
		
	}
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			for(k=0;k<3;k++){
				
					if (arr[i][k]<arr[i][j])
					smallrow=0;
				}
				for(k=0;k<3;k++){
						if (arr[k][j]<arr[i][j])
						largecol=0;
				}
				if (smallrow==1 && largecol==1){
					printf("saddle pt is %d \n ",arr[i][j]);
					found=1;
				}
			}
		}
		if (found==0)
		printf("no saddle pt.\n");
		return 0;
	}
	
	
	
	

