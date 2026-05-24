#include <stdio.h>
#include "productos.h"
#include "optimizacion.h"

int main() {
    char matriz_nombres[MAX_PRODUCTOS][50]; 
    float matriz_datos[MAX_PRODUCTOS][3];   
    int vector_activos[MAX_PRODUCTOS];      
    
    for(int i = 0; i < MAX_PRODUCTOS; i++) {
        vector_activos[i] = 0;
    }

    float tiempo_limite, recursos_limite;
    
    printf(" SISTEMA DE FABRICA DE COMPONENTES ELECTRONICOS \n");
    printf("Tiempo maximo de produccion disponible: ");
    scanf("%f", &tiempo_limite);
    printf("Cantidad maxima de recursos disponibles: ");
    scanf("%f", &recursos_limite);

    int op;
    do {
        printf("\n MENU PRINCIPAL \n");
        printf("1. Ingresar producto\n");
        printf("2. Editar producto\n");
        printf("3. Eliminar producto\n");
        printf("4. Calcular viabilidad y totales\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%i", &op);

        switch(op) {
            case 1: {
                ingresarProducto(matriz_nombres, matriz_datos, vector_activos); 
                break;
            }
            case 2: {
                editarProducto(matriz_nombres, matriz_datos, vector_activos); 
                break;
            }
            case 3: {
                eliminarProducto(matriz_nombres, vector_activos); 
                break;
            }
            case 4: {
                calcularProduccion(matriz_datos, vector_activos, tiempo_limite, recursos_limite); 
                break;
            }
            case 5: {
                printf("Gracias por usar el sistema :D\n"); 
                break;
            }
            default: {
                printf("Opcion no valida.\n");
            }
        }
    } while(op != 5);

    return 0;
}