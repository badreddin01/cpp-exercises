/* Area of a circle: PI * r^2 */
#include <stdio.h>

int main(void)
{
    const double PI = 3.14159265358979;
    double radius = 0.0;

    do
    {
        printf("Enter the radius of the circle: ");
        if (scanf("%lf", &radius) != 1)
            return 1;
    } while (radius < 0);

    printf("The area of the circle is %.2f\n", PI * radius * radius);
    return 0;
}
