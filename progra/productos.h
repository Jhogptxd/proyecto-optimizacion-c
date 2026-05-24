#include <stdio.h>

#define MAX_PRODUCTOS 5

int compararCadenas(char cadena1[], char cadena2[]);
int buscarProducto(char nombres[][50], int activos[], char nombreBuscar[]);
void ingresarProducto(char nombres[][50], float datos[][3], int activos[]);
void editarProducto(char nombres[][50], float datos[][3], int activos[]);
void eliminarProducto(char nombres[][50], int activos[]);