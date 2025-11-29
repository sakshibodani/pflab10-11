#include <stdio.h>
#define METER_TO_KM 0.001 
double convert(double meters)
{
    static int count=0;
    count++;
    printf("Function called %d time(s)\n", count);
    return meters * METER_TO_KM;
}
int main()
{
    double m;
    printf("Enter meters: ");
    scanf("%lf", &m);
    double km = convert(m);
    printf("%.2f meters = %.3f kilometers\n", m, km);
    km = convert(500);
    printf("500 meters = %.3f kilometers\n", km);
    return 0;
}

