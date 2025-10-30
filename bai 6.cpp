#include <stdio.h>
int main(){
    int n;

    printf("Nhap so nguyen n: ");
    scanf("%d",&n);

    int temp = n;
    int sodaonguoc = 0;
    
    while (temp != 0) {
        int chuso = temp % 10; 
        sodaonguoc = sodaonguoc * 10 + chuso;
        temp = temp / 10;
    }

    printf("So dao nguoc la: %d\n", sodaonguoc);

    return 0;
}

