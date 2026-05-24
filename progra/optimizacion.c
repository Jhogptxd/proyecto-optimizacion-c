#include <stdio.h>
#include "productos.h" 
#include "optimizacion.h"

void calcularProduccion(float datos[][3], int activos[], float tiempo_disponible, float recursos_disponibles) {
    float tiempo_total = 0;
    float recursos_totales = 0;
    int productos_activos = 0;

    for (int i = 0; i < MAX_PRODUCTOS; i++) {
        if (activos[i] == 1) {
            tiempo_total += (datos[i][1] * datos[i][0]);
            recursos_totales += (datos[i][2] * datos[i][0]);
            productos_activos++;
        }
    }

    if(productos_activos == 0) {
        printf("\nNo hay productos registrados para calcular.\n");
        return;
    }

    printf("\n--- RESULTADOS DE OPTIMIZACION ---\n");
    printf("Tiempo total requerido: %.2f\n", tiempo_total);
    printf("Recursos totales necesarios: %.2f\n", recursos_totales);

    if (tiempo_total <= tiempo_disponible && recursos_totales <= recursos_disponibles) {
        printf("\nVIABILIDAD: LA FABRICA PUEDE CUMPLIR CON LA DEMANDA.\n");
    } else {
        printf("\nVIABILIDAD: LA FABRICA NO PUEDE CUMPLIR CON LA DEMANDA.\n");
        if (tiempo_total > tiempo_disponible) {
            printf("- Faltan %.2f unidades de tiempo.\n", tiempo_total - tiempo_disponible);
        }
        if (recursos_totales > recursos_disponibles) {
            printf("- Faltan %.2f recursos.\n", recursos_totales - recursos_disponibles);
        }
    }
}