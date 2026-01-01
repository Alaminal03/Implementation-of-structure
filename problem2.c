// Create a struct Point with x and y. Ask the user for input and calculate the distance from the origin (0,0).

#include <stdio.h>
#include <math.h>
struct point
{
    float x,y, d;
};
int main()
{
    struct point point;
    {
        printf("Enter the the value of x coordinate: ");
        scanf("%f", &point.x);
        printf("Enter the the value of y coordinate: ");
        scanf("%f", &point.y);
    };
    point.d = sqrt(point.x * point.x + point.y * point.y);
    printf("Distance from origin: %.2f\n", point.d);
    return 0;
}