#include <stdio.h>

int main(void) {
    int x = 7;								
    int* p = &x;							//Apuntador apunta a direccion de memoria de x
    int y = *p + 3;							// y= 7+3 = 10

    printf("1) x = %d\n", x);				//Imprimira valor 7
    printf("2) *p = %d\n", *p);				//Imprimira valor 7
    printf("3) p = %p\n", (void*)p);		// Puntero p se castea como puntero generico e imprime direccion de memoria de &x
    										//Ya que es lo que almacena p=&x
    
    printf("4) &x = %p\n", (void*)&x);		//Imprime direccion de memoria de variable x
    printf("5) y = %d\n", y);				//Imprime valor inicializado de y =10

    *p = 42;								// Cambiamos de manera indirecta valor de variable x ahora a 42

    printf("6) x = %d, *p = %d\n", x, *p);
    return 0;
}
