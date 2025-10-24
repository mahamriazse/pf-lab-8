#include<stdio.h>
int main(){
	int stnum,n,i,j,prime;
	
	printf("enter the starting no");
	scanf("%d",&stnum);
		printf("enter the last no");
	scanf("%d",&n);
	
	for(i=stnum;i<=n;i++){
		if (i<2)
		continue;
		
		prime=1;
	
		for(j=2;j<=i/2;j++){
			if (i%j==0){
				prime=0;
				break;
			}
		}
			if (prime==1){
			
				printf(" %d ", i);
				}
	}
			printf("\n");
		return 0;
}
