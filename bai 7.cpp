#include <stdio.h>
#include <math.h>
int main(){
	int a,b;
	
	printf("Nhap so nguyen a= ");
	scanf("%d",&a);
	printf("Nhap so nguyen b= ");
	scanf("%d",&b);
	
	for(int i = a; i<=b;i++){
		int flag = 1;
		for(int j = 2; j<=sqrt(i);j++){
			if(i%j==0){
				flag=0;
				break;
			}
		}
		if(flag==1 && i>1){
			printf("%5d",i);
		}
	}
	
	return 0;
}

