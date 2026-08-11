#include <stdio.h>
#include <stdlib.h>

int main()
{
    //////////////////////////////////////////////////////////////////////////////////////////
    // Recuerden comentar y descomentar cada bloque de código según el ejercicio a ejecutar //
    //////////////////////////////////////////////////////////////////////////////////////////


    // ------------------------------------ Ejercicio 1 ------------------------------------ //

    /* Sumar dos números leídos desde el teclado (los ingresa el usuario) y mostrar el resultado
    por pantalla. */

    // int num1, num2, rdo;
    //
    // printf("Ingrese un primer numero: ");
    // scanf("%i", &num1);
    //
    // printf("Ingrese un segundo numero: ");
    // scanf("%i", &num2);
    //
    // rdo = num1 + num2;
    // printf("El resultado de la suma de ambos numeros es: %i", rdo);



    // ------------------------------------ Ejercicio 2 ------------------------------------ //

    /* Realizar el algoritmo necesario para que un profesor pueda ingresar las notas obtenidas
    por un estudiante en su tres exámenes, y luego calcular y mostrar el promedio obtenido
    por el estudiante. */

    // float nota1, nota2, nota3, promedio;
    //
    // printf("Ingrese la primer nota del alumno: ");
    // fflush(stdin);
    // scanf("%f", &nota1);
    //
    // printf("Ingrese la segunda nota del alumno: ");
    // fflush(stdin);
    // scanf("%f", &nota2);
    //
    // printf("Ingrese la tercer nota del alumno: ");
    // fflush(stdin);
    // scanf("%f", &nota3);
    //
    // promedio = (nota1+nota2+nota3)/3;
    //
    // printf("El promedio obtenido por el estudiante es de: %.2f puntos", promedio);



    // ------------------------------------ Ejercicio 3 ------------------------------------ //

    /* Una tienda online ofrece un descuento del 15% sobre el total de la compra y un cliente
    desea saber cuánto deberá pagar finalmente por su compra. */

    // float montoCompra, descuento, totalDescuento;
    //
    // printf("Ingrese monto de la compra: ");
    // fflush(stdin);
    // scanf("%f", &montoCompra);
    //
    // descuento = montoCompra * 0.15;
    // totalDescuento = montoCompra - descuento;
    //
    // printf("Debera pagar $%.2f\n", totalDescuento);



    // ------------------------------------ Ejercicio 4 ------------------------------------ //

    /* Un profesor desea saber qué porcentaje de hombres y qué porcentaje de mujeres hay en
    un grupo de estudiantes. */

    // int mujeres, hombres, totalAlumnos;
    // float porcentajeMujeres, porcentajeHombres;
    //
    // printf("Ingrese cantidad de mujeres: ");
    // fflush(stdin);
    // scanf("%i", &mujeres);
    //
    // printf("Ingrese cantidad de hombres: ");
    // fflush(stdin);
    // scanf("%i", &hombres);
    //
    // totalAlumnos = mujeres + hombres;
    // porcentajeMujeres = (float)mujeres * 100 / (float)totalAlumnos;
    // porcentajeHombres = 100 - porcentajeMujeres;
    //
    // printf("Total de estudiantes: %i\n", totalAlumnos);
    // printf("Las mujeres ocupan el %.2f%%", porcentajeMujeres);
    // printf("\y los hombres el %.2f%%\n", porcentajeHombres);



    // ------------------------------------ Ejercicio 5 ------------------------------------ //

    /* Desarrolle un algoritmo que resuelva y calcule el área de un círculo. Luego debe mostrar el
    resultado por pantalla. */

    // const double PI = 3.141592653589;
    // float radio, area;
    //
    // printf("Introduce el valor del radio: ");
    // scanf("%f", &radio);
    //
    // area = PI * (radio * radio);
    //
    // printf("\nCon un radio de %.2f, el area es: %.4f\n", radio, area);



    // ------------------------------------ Ejercicio 6 ------------------------------------ //

    /* Escribir un algoritmo que permita que el usuario del sistema ingrese tres datos enteros y
    luego se muestren por pantalla en orden inverso. */

    // int valor1, valor2, valor3;
    //
    // printf("Ingrese el primer valor numerico: ");
    // scanf("%i", &valor1);
    //
    // printf("Ingrese el segundo valor numerico: ");
    // scanf("%i", &valor2);
    //
    // printf("Ingrese el tercer valor numerico: ");
    // scanf("%i", &valor3);
    //
    // printf("\nSus valores, presentados en orden inverso, son los siguientes: \n");
    // printf(" %i \n", valor3);
    // printf(" %i \n", valor2);
    // printf(" %i \n", valor1);




    // ------------------------------------ Ejercicio 7 ------------------------------------ //

    /* Desarrolle un algoritmo que calcule el IVA de cualquier producto.  */

    // const float IVA_PORCENTAJE = 21.0;
    // float precioProducto, montoIVA, precioFinal;
    //
    // printf("Introduce el precio del producto: ");
    // scanf("%f", &precioProducto);
    //
    // montoIVA = precioProducto * (IVA_PORCENTAJE / 100);
    // precioFinal = precioProducto + montoIVA;
    //
    // printf("\nResumen de la compra:\n");
    // printf("Precio base del producto:  $%.2f\n", precioProducto);
    // printf("IVA (%g%%):   $%.2f\n", IVA_PORCENTAJE, montoIVA);
    // printf("---------------------------\n");
    // printf("Total a pagar: $%.2f\n", precioFinal);



    // ------------------------------------ Ejercicio 8 ------------------------------------ //

    /* Escribir un algoritmo que calcule y realice un porcentaje de descuento al precio de un
    artículo. El usuario debe ingresar ambos datos por teclado. Mostrar por pantalla el nuevo
    precio con el descuento. */

    // float precioOriginal, porcentajeDescuento, cantidadDescontada, precioFinal;
    //
    // printf("Ingrese el precio del articulo: ");
    // scanf("%f", &precioOriginal);
    //
    // printf("Ingrese el porcentaje de descuento (0-100): ");
    // scanf("%f", &porcentajeDescuento);
    //
    // cantidadDescontada = precioOriginal * (porcentajeDescuento / 100);
    // precioFinal = precioOriginal - cantidadDescontada;
    //
    // printf("\n--- Ticket de Venta ---\n");
    // printf("Precio original:   $%.2f\n", precioOriginal);
    // printf("Descuento aplicado: %.1f%%\n", porcentajeDescuento);
    // printf("Ahorro:            $%.2f\n", cantidadDescontada);
    // printf("---------------------------\n");
    // printf("Nuevo precio:      $%.2f\n", precioFinal);


    return 0;
}
