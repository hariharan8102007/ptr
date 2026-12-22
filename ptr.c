
#include <stdio.h>

int main()
{
   int num=100;
   int *ptr=&num;
   (*ptr)++;
   printf("%d\n",*ptr);
   printf("%d",num);
}