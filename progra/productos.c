#include <stdio.h>
#include "productos.h"

int compararCadenas(char cadena1[], char cadena2[]) {
    int i = 0;
    while (cadena1[i] != '\0' && cadena2[i] != '\0') {
        if (cadena1[i] != cadena2[i]) {
            return 0; 
        }
        i++;
    }
    if (cadena1[i] == '\0' && cadena2[i] == '\0') {
        return 1; 
    }
    return 0;
}

int buscarProducto(char nombres[][50], int activos[], char nombreBuscar[]) {
    for (int i = 0; i < MAX_PRODUCTOS; i++) {
        if (activos[i] == 1) {
            if (compararCadenas(nombres[i], nombreBuscar)) {
                return i; 
            }
        }
    }
    return -1; 
}

void ingresarProducto(char nombres[][50], float datos[][3], int activos[]) {
    int filaLibre = -1;
    for (int i = 0; i < MAX_PRODUCTOS; i++) {
        if (activos[i] == 0) {
            filaLibre = i;
            break;
        }
    }

    if (filaLibre == -1) {
        printf("\nError: Capacidad maxima alcanzada.\n");
        return;
    }

    printf("\n--- INGRESO DE PRODUCTO ---\n");
    printf("Nombre del producto: ");
    scanf("%s", nombres[filaLibre]);
    printf("Cantidad demandada: ");
    scanf("%f", &datos[filaLibre][0]); 
    printf("Tiempo de fabricacion por unidad: ");
    scanf("%f", &datos[filaLibre][1]); 
    printf("Recursos necesarios por unidad: ");
    scanf("%f", &datos[filaLibre][2]); 

    activos[filaLibre] = 1; 
    printf("Producto guardado exitosamente.\n");
}

void editarProducto(char nombres[][50], float datos[][3], int activos[]) {
    char nombreEdicion[50];
    printf("\n--- EDICION DE PRODUCTO ---\n");
    printf("Ingrese el nombre exacto del producto a editar: ");
    scanf("%s", nombreEdicion);

    int fila = buscarProducto(nombres, activos, nombreEdicion);

    if (fila != -1) {
        printf("\nProducto encontrado. Ingrese los nuevos datos:\n");
        printf("Nuevo nombre: ");
        scanf("%s", nombres[fila]);
        printf("Nueva cantidad demandada: ");
        scanf("%f", &datos[fila][0]);
        printf("Nuevo tiempo de fabricacion: ");
        scanf("%f", &datos[fila][1]);
        printf("Nuevos recursos necesarios: ");
        scanf("%f", &datos[fila][2]);
        printf("Producto editado exitosamente.\n");
    } else {
        printf("\nError: Producto no encontrado.\n");
    }
}

void eliminarProducto(char nombres[][50], int activos[]) {
    char nombreEliminar[50];
    printf("\n--- ELIMINACION DE PRODUCTO ---\n");
    printf("Ingrese el nombre exacto del producto a eliminar: ");
    scanf("%s", nombreEliminar);

    int fila = buscarProducto(nombres, activos, nombreEliminar);

    if (fila != -1) {
        activos[fila] = 0; 
        printf("\nProducto eliminado exitosamente.\n");
    } else {
        printf("\nError: Producto no encontrado.\n");
    }
}