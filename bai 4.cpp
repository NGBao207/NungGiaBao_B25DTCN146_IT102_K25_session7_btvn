#include <stdio.h>
int main(){
	int m,n;
	
	do{
		printf("Nhap chieu dai cua hinh chu nhat: ");
		scanf("%d",&m);
		if(m<=0){
			printf("Loi! chieu dai khong the la so am\n");
		}
	}while(m<=0);
	
	do{
		printf("Nhap chieu rong cua hinh chu nhat: ");
		scanf("%d",&n);
		if(n<=0){
			printf("Loi! chieu rong khong the la so am\n");
		}
	}while(n<=0);
	
	for(int i= 1; i<=n; i++){
		for(int j = 1; j<=m; j++){
		
				printf("*\t");
			}
		printf("\n\n");
		}
	
	return 0;
}

