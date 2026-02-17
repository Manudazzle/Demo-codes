#include <stdio.h>
#include <stdlib.h>
#pragma pack(2)
int main() {
   int a=10; 
   int *p= &a;
   printf("Address of a = %x\n",&a);
   printf("value inside pointer p = %x\n",p);
   printf("value stored inside the address of pointer p = %d\n",*p);

   return 0;
}