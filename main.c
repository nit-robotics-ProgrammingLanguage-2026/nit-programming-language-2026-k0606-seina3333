#include <stdio.h>

int main(void)
{
    double ylimit;
    const double g = 3.71;
    double y = 0.0;
    double v = 0.0;
    double t = 0.0;
   if (scanf("%lf", &ylimit) != 1){
    return 1;
   }
    if (ylimit < 0.0)
    {
        printf("NG\n");
        return 0;
    }
    if (ylimit == 0.0){
        printf("0.000\n");
        return 0;
    }
    for (t = 0.1; y =ylimit; t += 0.1){
        v = g * t;
        y = g * t * t / 2.0;
        if (y >= ylimit){
         double;
        }
    }
    printf("%.3f\n", v);
    return 0;
}
