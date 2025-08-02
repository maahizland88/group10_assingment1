#include<stdio.h>
#include<math.h>
int main()
{
    int m;
   double theta,d;
   double Pi=3.1416;

   printf("Enter the order of maximum: ");
   scanf("%d",&m);
   printf("Enter the angle in degrees: ");
   scanf("%lf",&theta);
   printf("Enter the slit distance in µm: ");
   scanf("%lf",&d);

   double theta_rad= theta*(Pi/180);
   double d_nm= d*1000;

   double wavelength=(d_nm*sin(theta_rad))/m;
   printf("\nWavelength= %.2f nm\n",wavelength);

   if (wavelength>=380&&wavelength<=450)
   {
       printf("Violet");
   }
   else if(wavelength>=451&&wavelength<=485)
  {
    printf("Blue");
  }
  else if(wavelength>=486&& wavelength<=500)
  {
      printf("Cyan");
  }
  else if(wavelength>=501 &&wavelength<=565)
  {
      printf("Green");
  }
  else if(wavelength>=566&&wavelength<=590)
  {
      printf("Yellow");
  }
  else if (wavelength>=591&&wavelength<=625)
  {
      printf("Orange");
  }
  else if(wavelength>=626&&wavelength<=750)
  {
      printf("Red");
  }
  else{
    printf("UltraViolet Ray");
  }
  return 0;
}
