#include <stdio.h>
int main(){
    int a=10;
    int *p=&a;
    int array[5]={1,12,32,45,55};
    int *arr_ptr= array;
    printf("Adress of array= %x\n",array);
    printf("Adress of array using pointer= %x\n",arr_ptr);
    printf("value of array using pointer= %d\n",*++arr_ptr);
    *++arr_ptr+1;
    printf("value of array using pointer= %x\n",arr_ptr);
    printf("Adress of array= %x\n",-- arr_ptr);
    return 0;
}