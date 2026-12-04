#include<stdio.h>

void area_peri(float, float*, float*);
  
int main() {
float radius, area, perimeter;
    
    
    if (scanf("%f", &radius) != 1) {
        return 1;
    }
    
    
    area_peri(radius, &area, &perimeter);
    
    
    printf("%.2f\n", area);
    printf("%.2f\n", perimeter);
	
return 0;


	
	
}

void area_peri( float r, float *a, float *p ) {
float pi = 3.14;
    *a = pi * r * r;
    *p = 2 * pi * r;
	
	
}
