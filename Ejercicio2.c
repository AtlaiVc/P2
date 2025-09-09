#include<stdio.h>
    
    int main(void){

        int a[5]={2,4,6,8,10};				//Arreglo declarado
        
        int *p=a; 							/*p apunta a a[0] sin uso de &a ya que el arreglo se 
        									comporta como un apuntador al primer elemento */
												

        printf("1)a[1]= %d\n", a[1]);		//Imprimira Indice 2 que contiene a 4
        printf("2) *(a+3)= %d\n", *(a+3));  // De a[0] se desplaza a[3]=8   *(a+3)= a[3]
        printf("3) *p++= %d\n", *p++);		// *p++= *(p++) Imprime valor al que apunta p=&a[0] y apunta ahora a indice p=&a[1]
        printf("4) *++p=%d\n",*++p);		// Se apunta al siguiente indice p=&a[2] e imprime valor *p =6
        printf("5) p[1]=%d\n",p[1]);		// p[1]= *(p+1)  p apunta indice 2 por lo que  *(p+1)= 8 = a[3]
        printf("6) *(p+=2)=%d\n",*(p+=2));	// p=&a[2], apuntador se desplaza dos indices p=&[4] imprime 10
        printf("7) p-a=%d\n",p-a);			// Resta entre punteros del mismo arreglo indica cuantos elementos
        									//Hay entre a y q  , 4 espacios
        
		
		
		printf("%d",sizeof(int));			//4 espacios del tipo int
        return 0;
        









    }
