#include <stdio.h>
#include <math.h>
int main(){
	float a, b, c;
	float d, root1, root2, realpart, imagpart;
	
	printf("Enter coefficients a, b and c: ");
	if(scanf("%f %f %f",&a, &b, &c)!=3){
		return 1;
	}
	d = (b*b)-(4*a*c);
	if(d>0){
	root1 = (-b+sqrt(d))/(2*a);
	root2 = (-b-sqrt(d))/(2*a);
	printf("root1 = %.2f and root2 = %.2f\n", root1, root2);
}else if(d==0) {
	root1 = root2=-b/(2*a);
	printf("root1 = root2 = %.2f\n" ,root1);
}
else{
	realpart = -b/(2*a);
	imagpart = sqrt(-d)/(2*a);
	printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n", realpart, imagpart,realpart,imagpart);

}
return 0;
}




