#include<stdio.h>
int main (){
	int n, temp, dao = 0, chuSo;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    temp = n; 
    while (temp > 0) {
        chuSo = temp % 10;        
        dao = dao * 10 + chuSo;   
        temp /= 10;              
    }
    if (n == dao)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai so doi xung.\n", n);
	return 0;
}
