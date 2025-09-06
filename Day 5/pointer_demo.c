#include <stdio.h>
int main (){
    int x=10;
    int*ptr=&x;

printf("Value of x = %d\n",x);
printf("Address of x =%p\n",(void*)&x);
printf("Pointer value(address):%p\n",(void*)ptr);
printf("Value at pointer:%d\n",*ptr);
return 0;
}
