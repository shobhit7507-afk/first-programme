#include <stdio.h>

int main()
{
   float maths, chemistry, physics, percentage;

   printf("enter marks of maths\nmarks of chemistry\nmarks of physics");
   scanf("%f %f %f", &maths, &chemistry, &physics);

   percentage = (maths + chemistry + physics) / 300 * 100;

   if (percentage < 40)
   {
      printf("you got %f percentage\nyou are failed", percentage);
   }
   else if (maths < 33 || chemistry < 33 || physics < 33)
   {
      printf("less marks in individual subject %f %f %f\nyou are failed", maths, chemistry, physics);
   }
   else
   {
      printf("you got %f percentage\nyou are passed", percentage);
   }

   return 0;
}