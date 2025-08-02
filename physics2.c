#include<stdio.h>
#include<math.h>
int main()
{
    double lambda1_green_nm=530;
    double lambda2_red_nm=700;
    int m1_green=3;
    int m2_red=2;
    double theta1_green_deg=65;

    double theta1_green_rad=theta1_green_deg*3.14126/180;
    double d= (m1_green*lambda1_green_nm)/sin(theta1_green_rad);
    double sin_theta2_red= (m2_red*lambda2_red_nm)/d;

    if (sin_theta2_red>1)
    {
        printf("The second Order bright Spot For Red Light is Not Possible \n");
    }
    else{
        double theta2_red_rad=asin(sin_theta2_red);
        double theta2_red_deg=theta2_red_rad*180/3.1416;
        printf("The Angle For The Second Order Bright Spot For Red Light is: %.2f Degrees\n",theta2_red_deg);

    }


return 0;

}
