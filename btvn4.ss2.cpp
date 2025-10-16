#include <stdio.h>
int main(){
	int chieuDai = 18;	//chieu dai hinh chu nhat
	int chieuRong = 9;	//chieu rong hinh chu nhat
	
	int chuVi = 2 * (chieuDai + chieuRong);		//cong thuc tinh chu vi
	int dienTich = chieuDai * chieuRong;	//cong thuc tinh dien tich
	
	printf("Chu vi hinh chu nhat: %d\n", chuVi);
	printf("Dien tich hinh chu nhat: %d\n", dienTich);
	
	return 0;
	
}
