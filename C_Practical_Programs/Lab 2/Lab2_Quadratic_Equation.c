#include <stdio.h>
#include <math.h>
int main(){
	float a,b,c;
	printf("Enter coefficients a, b and c: ");
	scanf("%f %f %f" ,&a,&b,&c);
	float d=b*b-4*a*c, r=-b/(2*a);
	if(d>0){
		float s=sqrt(d)/(2*a);
		printf("root1 = %.2f and root2 = %.2f",r+s,r-s);
	}
	else if(d==0)
		printf("root1 = root2 = %.2f",r);
	else{
		float i=sqrt(-d)/fabs(2*a);
		printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi",r,i,r,i);
	}
	return 0;
}




