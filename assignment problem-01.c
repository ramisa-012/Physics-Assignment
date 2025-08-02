#include<stdio.h>
#include<math.h>
int main()
{

    int m;

    double d,t;
    printf("enter m :");
    scanf("%d",&m);
    printf("enter theta (deg):");
    scanf("%lf",&t);
    printf("enter slit distance d(um):");
           scanf("%lf",&d);

           double r = t * (M_PI / 180.0);

           double dm = d * 1e-6;
           double lm = (dm*sin(r))/m;
           double ln = lm*1e9;

           printf("wavelength = %2lf nm\n",ln);


           if(ln >= 380 && ln < 450)
           printf("color: voilet\n");
           else if (ln >= 450 && ln < 485)
               printf("color : blue");
               else if (ln >= 485 && ln < 500)
                   printf("color : cayan");
                   else if (ln >= 500 && ln < 565)
                       printf("color : green");
                       else if (ln >= 565 && ln < 590)
                           printf("color : yellow");
                           else if (ln >= 590 && ln < 625)
                               printf("color : orange");
                               else if (ln >= 625 && ln <= 700)
                                   printf("color : red");
                                   else
                                       printf("color : not visible\n");

                                       return 0;


                            }
