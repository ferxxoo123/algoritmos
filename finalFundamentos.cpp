// ejemplo 1 del ejercicio 4 (50 ptos)
/*
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Alumno
{
    string nombre;
    int nota1;
    int nota2;
};

int main()
{
    int n;
    int promociona = 7;
    int regular = 4;
    int contadorPromociona = 0;
    int contadorRegular = 0;
    int contadorLibre = 0;
    bool huboCorreccion = false;
    double promedio;
    Alumno alumnos[30];
    cout << "Entrada: ";
    cin >> n;

    while (n < 1 || n > 30)
    {
        cout << "Error: cantidad de alumnos incorrecta. Ingrese nuevamente:" << endl;
        cin >> n;
    };

    for (int i = 0; i < n; i++)
    {
        cout << "Nombre: ";
        cin >> alumnos[i].nombre;
        cout << "Nota 1: ";
        cin >> alumnos[i].nota1;
        cout << "Nota 2: ";
        cin >> alumnos[i].nota2;
    }

    cout << "Datos ingresados: " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << alumnos[i].nombre << " " << alumnos[i].nota1 << " " << alumnos[i].nota2 << endl;
    }

    for (int i = 0; i < n; i++)
    {
        if (alumnos[i].nota1 < 1)
        {
            alumnos[i].nota1 = 1;
            cout << "Nota 1 de " << alumnos[i].nombre << " corregida a 1" << endl;
            huboCorreccion = true;
        }
        if (alumnos[i].nota1 > 10)
        {
            alumnos[i].nota1 = 10;
            cout << "Nota 1 de " << alumnos[i].nombre << "corregida a 10" << endl;
            huboCorreccion = true;
        }
        if (alumnos[i].nota2 < 1)
        {
            alumnos[i].nota2 = 1;
            cout << "Nota 2 de " << alumnos[i].nombre << " corregida a 1" << endl;
            huboCorreccion = true;
        }
        if (alumnos[i].nota2 > 10)
        {
            alumnos[i].nota2 = 10;
            cout << "Nota 2 de " << alumnos[i].nombre << "corregida a 10" << endl;
            huboCorreccion = true;
        }
    }

    cout << fixed << setprecision(2);
    for (int i = 0; i < n; i++)
    {
        if ((alumnos[i].nota1 + alumnos[i].nota2) / 2.0 >= promociona)
        {
            promedio = (alumnos[i].nota1 + alumnos[i].nota2) / 2.0;
            cout << alumnos[i].nombre << " " << promedio << " Promociona" << endl;
            contadorPromociona++;
        }
        else if ((alumnos[i].nota1 + alumnos[i].nota2) / 2.0 >= regular)
        {
            promedio = (alumnos[i].nota1 + alumnos[i].nota2) / 2.0;
            cout << alumnos[i].nombre << " " << promedio << " Regular" << endl;
            contadorRegular++;
        }
        else
        {
            promedio = (alumnos[i].nota1 + alumnos[i].nota2) / 2.0;
            cout << alumnos[i].nombre << " " << promedio << " Libre" << endl;
            contadorLibre++;
        }
    }

    cout << "Promocionados: " << contadorPromociona << " - Regulares: " << contadorRegular << " - Libres: " << contadorLibre << endl;

    if (huboCorreccion)
    {
        cout << "Hubo datos corregidos." << endl;
    }
    else
    {
        cout << "Todos los datos eran válidos." << endl;
    }
    return 0;
}
*/

/*
// ejemplo 2 del ejercicio 4 (50 ptos)
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Producto {
    string nombre;
    int stock;
    double precio;
};

int main(){
    int n;


    cout << "Ingrese la cantidad de productos: ";
    cin >> n;

    // Validacion de la cantidad de productos
    while(n < 1 || n > 50) {
        cout << "Error: cantidad de productos incorrecta. Ingrese nuevamente" << endl;
        cin >> n;
    };

    // maximo de productos es 50, por eso se define un arreglo de tamaño 50
    Producto productos[50];

    // Ingreso de datos de los productos
    for (int i=0; i<n; i++){
        cout << "Nombre del producto: ";
        cin >> productos[i].nombre;
        cout << "Stock del producto: ";
        cin >> productos[i].stock;
        cout << "Precio del producto: ";
        cin >> productos[i].precio;
    }

    // Validacion de los datos ingresados
    for(int i=0; i<n; i++){
        if(productos[i].stock < 0){
            productos[i].stock = 0;
        }
    }

    // Validacion de los precios ingresados
    for(int i=0; i<n; i++){
        if(productos[i].precio <= 0){
            productos[i].precio = 50;
        }
    }

    // calculo el valor total del inventario
    double totalInventario = 0;
    for (int i=0; i<n; i++){
        totalInventario += productos[i].precio * productos[i].stock;
    }
    cout << "Valor total del inventario: " << totalInventario << endl;

    // busco el producto mas caro
    int indiceMasCaro = 0;
    for(int i=0; i<n; i++){
        if(productos[i].precio > productos[indiceMasCaro].precio){
            indiceMasCaro = i;
        }
    }
    cout << "Mas caro: " << productos[indiceMasCaro].nombre << endl;

    // busco el producto que no tiene stock
    for(int i=0; i<n; i++){
        if(productos[i].stock <= 0){
            cout << "Sin stock: " << productos[i].nombre << endl;
        }
    }

return 0;

}
*/

/*
// ejemplo 3 del ejercicio 4 (50 ptos)
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Empleado {
    string nombre;
    int horas;
    double valorHora;
};

int main () {
    Empleado empleados[15];
    int n;
    bool fueCorregido = false;


    // cargo la cantidad de empleados
    cout << "Ingrese la cantidad de empleados: ";
    cin >> n;

    while(n < 1 || n > 15) {
        cout << "Error: la cantidad de empleados es incorrecta. Ingrese nuevamente:" << endl;
        cin >> n;
    };

    // carga de datos de los empleados
    for(int i=0; i<n; i++){
        cout << "Nombre del empleado: ";
        cin >> empleados[i].nombre;
        cout << "Horas trabajadas:";
        cin >> empleados[i].horas;
        cout << "Valor por hora: ";
        cin >> empleados[i].valorHora;
    }

    // muestro los datos ingresados
    cout << n << endl;
    for(int i=0; i<n; i++){
        cout << empleados[i].nombre << " " << empleados[i].horas << " " << empleados[i].valorHora << endl;
    }

    for(int i=0; i<n; i++){
        if(empleados[i].horas < 1){
            empleados[i].horas = 1;
            cout << "Horas de " << empleados[i].nombre << " corregidas a 1" << endl;
            fueCorregido = true;
        }
        if(empleados[i].horas > 200){
            empleados[i].horas = 200;
            cout << "Horas de " << empleados[i].nombre << " corregidas a 200" << endl;
            fueCorregido = true;
        }
        if(empleados[i].valorHora <= 0) {
            empleados[i].valorHora = 1000;
            cout << "Valor por hora de " << empleados[i].nombre << " corregida a 1000" << endl;
            fueCorregido = true;
        }
    }
    if(fueCorregido) {
        cout << "Hubo datos corregidos." << endl;
    } else {
        cout << "Todos los datos eran válidos." << endl;
    }


    double totalSueldo[15];
    for(int i=0; i<n; i++){
        totalSueldo[i] = 0;
    }

    for(int i=0; i<n; i++){
       if(empleados[i].horas > 160){
        totalSueldo[i] = (empleados[i].horas * empleados[i].valorHora) + ((empleados[i].horas * empleados[i].valorHora) * 0.10);
       } else {
        totalSueldo[i] = empleados[i].horas * empleados[i].valorHora;
       }
    }
    for(int i=0; i<n; i++){
        cout << empleados[i].nombre << " " << totalSueldo[i] << endl;
    }

    double promedioSueldo = 0.0;
    for(int i=0; i<n; i++){
        promedioSueldo += totalSueldo[i];
    }
    cout << "Promedio: " << fixed << setprecision(2) << promedioSueldo/n << endl;

    double sueldoDeTodos = 0.0;
    for(int i=0; i<n; i++){
        sueldoDeTodos += totalSueldo[i];
    }
    cout << "Total sueldos: " << fixed << setprecision(2) << sueldoDeTodos << endl;

    int sueldoMaximo = 0;
    for(int i=0; i<n; i++){
        if(totalSueldo[i] > totalSueldo[sueldoMaximo]){
            sueldoMaximo = i;
        }
    }
    cout << "Mayor sueldo: " << empleados[sueldoMaximo].nombre << endl;
}
*/

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Pelicula
{
    string titulo;
    int duracion;
    double puntaje;
};

int main()
{
    int n;
    Pelicula peliculas[20];

    cout << "ingrese cantidad: " << endl;
    cin >> n;

    while (n < 1 || n > 20)
    {
        cout << "cantidad incorrecta, ingrese otra vez: " << endl;
        cin >> n;
    }

    for (int i = 0; i < n; i++)
    {
        cout << "nombre: ";
        cin >> peliculas[i].titulo;
        cout << "tiempo: ";
        cin >> peliculas[i].duracion;
        cout << " punto:";
        cin >> peliculas[i].puntaje;
    }

    for (int i = 0; i < n; i++)
    {
        cout << n << endl;
        cout << peliculas[i].titulo << " " << peliculas[i].duracion << " " << peliculas[i].puntaje << endl;
    }

    for (int i = 0; i < n; i++)
    {
        if (peliculas[i].duracion <= 0)
        {
            peliculas[i].duracion = 90;
            cout << "se corrigio" << endl;
        }
        if (peliculas[i].puntaje < 0 || peliculas[i].puntaje > 10)
        {
            peliculas[i].puntaje = 5;
            cout << "se corrigo" << endl;
        }
    }

    double orden[20];
    for (int i = 0; i < n; i++)
    {
        orden[i] = 0;
    }

    int p = 0;
    for (int i = 0; i < n; i++)
    {
        if (peliculas[i].puntaje > peliculas[p].puntaje)
        {
            p = i;
            orden[i] = p;
        }
    }

    for (int i = 0; i < n; i++)
    {
    }
}