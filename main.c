#include <stdio.h>

int main(void)
{
    float ylimit;
    double g = 3.71;
    double y = 0.0;
    double v = 0.0;
    double t;
   if (scanf("%lf", &ylimit) != 1){
    return 1;
   }
    if (ylimit < 0.0)
    {
        printf("NG\n");
        return 0;
    }
    if (double t = 0.1; ; t += 0.1){
        v = g * t;
        y = g * t * t / 2.0;
        if (y >= ylimit){
         double;
        }
    }
    printf("%.3f\n", v);
    return 0;
}
