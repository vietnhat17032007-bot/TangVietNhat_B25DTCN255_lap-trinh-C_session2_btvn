#include <stdio.h>
#include <math.h>
int main(){
	int a,b,c;
	a = 5;
	b = 13;
	c = 21;
	
	double S;
	
	S = (pow(a,2) + sqrt(pow(b,2)+4*a*c))/(2*a) - pow(b,3)/pow(c,2) + sqrt(abs(a-b));
	printf("Tong can tinh la: %lf", S);
	
	
}
