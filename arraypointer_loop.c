#include <stdio.h>
int main(){
    int i;
    int array[10]= {32,85,64,19,61,48,13,42,21,10};
    int *arr_ptr= array;
    printf("From beginning to end order : \n");
    for(i=0;i<10;i++){
        printf("%d\n",*arr_ptr);
        *arr_ptr++;
        }
    printf("From end to beginning order : \n");
    for(i=10;i>0;i--){
        printf("%d\n",*arr_ptr);
        *arr_ptr--;
        }
    return 0;
}