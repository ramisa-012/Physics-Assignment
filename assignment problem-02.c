#include<stdio.h>
#include<math.h>
int main()
{

    int m1 = 3;
    int m2 = 2;
    double lambda1_nm = 530;
    double lambda2_nm = 700;
    double theta1_deg = 65.5;

    double theta1_red = theta1_deg * (M_PI / 180.0);

    double theta2_sin = (m2 * lambda2_nm * sin (theta1_red))/ (m1 * lambda1_nm);

    if(theta2_sin >1)
    {
        printf("second order bright spot does not exists for red light\n");

    }
    else
    {
        double theta2_red = asin(theta2_sin);
        double theta2_deg = theta2_red * (180.0/ M_PI);

        printf("second order bright spot angle for red light is : %2lf degrees\n",theta2_deg);
    }

    return 0;


}
