#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#pragma pack(1)
struct test{
    char a;
    uint16_t b;
    char c;
};
int main() {
   int a;
   char b;
   printf("size of int= %d\n",sizeof(a));
   printf("size of int= %d\n",sizeof(int));
   printf("size of char= %d\n",sizeof(b));
   printf("size of char= %d\n",sizeof(char));
   printf("size of structure= %d",sizeof(struct test));
    return 0;
}