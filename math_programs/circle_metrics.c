#include <stdio.h>
#include <math.h>

int main(){

    double radius = 0.0;
    double area = 0.0;
    double surfaceArea = 0.0;
    double volume = 0.0;
    const double PI = 3.14159;

    printf("What is the radius of the shape: ");
    scanf("%lf",&radius);

    area = PI * pow(radius,2);
    surfaceArea = 4 * (area);
    volume = (4.0 /3.0) * PI * pow(radius,3);

    printf("Area: %lf\n",area);
    printf("Surface Area: %lf\n",surfaceArea);
    printf("Volume: %lf\n",volume);

    return 0;
}