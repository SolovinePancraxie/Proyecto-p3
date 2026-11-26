#include <stdio.h>
#include <string.h>

// ESTRUCTURA
typedef struct
{
    int Codigo;
    char Nombre[40];
    char Categoria[20];
    int Total;
    int Disponibles;
    int Prestados;
    int Movimientos[4][2];
} Equipo;

// FUNCIONES
// capturarEquipos
void capturarEquipos(Equipo equipos[], int *cantidad);

// mostrarMenu
int mostrarMenu(void);

// mostrarCatalogo
void mostrarCatalogo(const Equipo equipos[], int cantidad);

// buscarCodigoLineal
Equipo *buscarCodigoLineal(
    Equipo equipos[],
    int cantidad,
    int codigo);

// buscarCodigoBinaria
Equipo *buscarCodigoBinaria(
    Equipo equipos[],
    int cantidad,
    int codigo);

// buscarPorNombre
Equipo *buscarPorNombre(
    Equipo equipos[],
    int cantidad,
    const char nombre[]);

// ordenarPorCodigo
void ordenarPorCodigo(Equipo equipos[], int cantidad);

// registrarPrestamo
int registrarPrestamo(
    Equipo *equipo,
    int semana,
    int cantidad);

// registrarDevolucion
int registrarDevolucion(
    Equipo *equipo,
    int semana,
    int cantidad);

// mostrarHistorial
void mostrarHistorial(const Equipo *equipo);

// generarResumen
void generarResumen(const Equipo equipos[], int cantidad);

// MAIN
int main(void)
{
    Equipo equipos[100];
    int cantidad = 0;
    int opcion;
    int catalogoOrdenado = 0;
    // Registro
    capturarEquipos(equipos, &cantidad);
    // Menu
    do
    {
        opcion = mostrarMenu();
        // Casos
        switch (opcion)
        {
        case 1:
            mostrarCatalogo(equipos, cantidad);
            break;
        case 2:
            /* Buscar equipo y registrar prestamo */
            break;
        case 3:
            /* Buscar equipo y registrar devolucion */
            break;
        case 4:
            /* Ejecutar busqueda lineal */
            break;
        case 5:
            ordenarPorCodigo(equipos, cantidad);
            catalogoOrdenado = 1;
            break;
        case 6:
            /* Ejecutar busqueda binaria
            solamente si el catalogo esta ordenado */
            break;
        case 7:
            /* Buscar por nombre */
            break;
        case 8:
            /* Consultar historial */
            break;
        case 9:
            generarResumen(equipos, cantidad);
            break;
        case 0:
            printf("Fin del programa.\n");
            break;
        default:
            printf("Opcion no valida.\n");
        }
    } while (opcion != 0);
    return 0;
}

// DEFINICIONES
// capturar equipos
void capturarEquipos(Equipo equipos[], int *cantidad)
{
 //Cantidad
 int bandera_0;
 do{
    bandera_0=0;
   printf("Equipos diferentes(1-100): ");
    scanf("%d", cantidad);
    if(*cantidad<1 || *cantidad>100){
        bandera_0=1;
        printf("Datos Incorrectos\n");
    }
 }while(bandera_0==1);


    int bandera_1;
    for(int i=0; i< *cantidad; i++){
        printf("EQUIPO %d: ", i++);
        //Codigo
        do{
            bandera_1=0;
            printf("Codigo (1-99,999): ");
            scanf("%d", &equipos[i].Codigo);
            //Codigo dentro del intervalo
            if(equipos[i].Codigo<1 || equipos[i].Codigo>99999){
                bandera_1=1;
                printf("Datos Invalidos\n");
            }
            //Codigo repetido
            else{
                int j=0;
                    while(j<i){
                        if(equipos[j].Codigo == equipos[i].Codigo){
                            bandera_1=1;
                            printf("Codigo Repetido\n");                           
                        }
                        j++;
                    }
                }
        }while(bandera_1 == 1);

        //Nombre
        //Limpieza
        int k;
        k = getchar();
        while (k != '\n' && k != EOF){
            k = getchar();
        }
        //Nombre captura 
        printf("Nombre: ");
        if (fgets(equipos[i].Nombre, sizeof(equipos[i].Nombre), stdin) != NULL) {
            equipos[i].Nombre[strcspn(equipos[i].Nombre, "\n")] = '\0';
        }

    }
}