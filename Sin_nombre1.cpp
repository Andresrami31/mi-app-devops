#include <iostream>
#include <string.>
using namespace std;
//Funciones
void numeromayormenor();
void promedionotas();
void contadorparesimpares();
void validacioncontrasena();
void fibonacci();
void sumadematrices();
void busquedaenarreglos();
void menudeoperaciones();
void factorial();
void conteodevocales();
void ordenamiento();
void funcionprimo();
void registrodeventas();
void conversiontemp();
void cf();
void fc();
void controldeinventario();
int main()
{
int op;
do
{
cout<<"MENU"<<endl;
cout<<"1. Numero mayor y menor"<<endl;
cout<<"2. Promedio de notas de 20 estudiantes"<<endl;
cout<<"3. Contador de pares e impares"<<endl;
cout<<"4. Validacion de contraseña"<<endl;
cout<<"5. Funcion para factorial"<<endl;
cout<<"6. Suma de matrices"<<endl;
cout<<"7. Busqueda en arreglos"<<endl;
cout<<"8. Menu de operaciones"<<endl;
cout<<"9. Serie de Fibonacci"<<endl;
cout<<"10. Conteo de vocales"<<endl;
cout<<"11. Ordenamiento de numeros"<<endl;
cout<<"12. Funcion para numero primo"<<endl;
cout<<"13. Registro de ventas"<<endl;
cout<<"14. Conversion de temperaturas"<<endl;
cout<<"15. Control de inventario"<<endl;
cin>>op;
switch (op)
{
case 1: numeromayormenor();
break;
case 2: promedionotas();
break;
case 3: contadorparesimpares();
break;
case 4: validacioncontrasena();
break;
case 5: factorial();
break;
case 6: sumadematrices();
break;
case 7: busquedaenarreglos();
break;
case 8: menudeoperaciones();
break;
case 9: fibonacci();
break;
case 10: conteodevocales();
break;
case 11: ordenamiento();
break;
case 12: funcionprimo();
break;
case 13: registrodeventas();
break;
case 14: conversiontemp();
break;
case 15: controldeinventario();
break;
}
}
while (op!=0);
}
void numeromayormenor()
{
int n, me, ma, n1;
cout<<"Ingrese total de numeros: "<<endl;
cin>>n;
cout<<"Ingrese el numero 1: "<<endl;
cin>>n1;
ma=n1;
me=n1;
for (int i=2; i<=n ; i++)
{
cout<<"Ingrese el numero "<<i<<": "<<endl;
cin>>n1;
if (n1>ma)
{
ma=n1;
}
else if (n1<me)
{
me=n1;
}
}
cout<<"El numero mayor es: "<<ma<<endl;
cout<<"El numero menor es: "<<me<<endl;
}
void promedionotas()
{
float notas[20], po, np;
float sum=0;
np=0;
for (int i=1; i<=20; i++)
{
cout<<"Ingrese la nota del estudiante "<<i<<": "<<endl;
cin>>notas[i];
sum=sum+notas[i];
po=sum/20;
for (int i=1; i<=20; i++)
{
if (notas[i]>=po)
{
np=np+1;
}
}
}
cout<<"El promedio de notas es: "<<po<<endl;
cout<<"La cantidad de notas mayores o iguales al promedio es: "<<np<<endl;
}
void contadorparesimpares()
{
int n[15];
int pa=0, im=0;
for (int i=1; i<=15; i++)
{
cout<<"Ingrese el numero "<<i<<": "<<endl;
cin>>n[i];
if (n[i]%2==0)
{
pa=pa+1;
}
else
{
im=im+1;
}
}
cout<<"La cantidad de numeros pares es: "<<pa<<endl;
cout<<"La cantidad de numeros impares es: "<<im<<endl;
}
void validacioncontrasena()
{
string clave, c;
cout<<"Ingrese la clave que desea guardar de 8 caracteres: "<<endl;
cin>>clave;
if (clave.length()>8 || clave.length()<8)
{
cout<<"Digite una clave de 8 caracteres"<<endl;
}
else
{
cout<<"Su clave ha sido guardada"<<endl;
cout<<""<<endl;
cout<<"Ingrese la clave: "<<endl;
cin>>c;
if (c==clave)
{
cout<<"Acceso concedido"<<endl;
}
else
{
cout<<"Acceso denegado"<<endl;
}
}
}
void fibonacci()
{
int n, a, b, c;
cout<<"Ingrese n"<<endl;
cin>>n;
for(int i=1; i<=n; i++)
{
cout<<a<<endl;
c=b+a;
a=b;
b=c;
}
}
void sumadematrices()
{
int ma[3][3], ma2[3][3], mr[3][3];
for (int i=0; i<3; i++)
{
cout<<"Fila["<<i+1<<"]"<<endl;
for (int j=0; j<3; j++)
{
cout<<"Ingrese columna["<<j+1<<"]"<<endl;
cin>>ma[i][j];
}
}
cout<<"Segunda matriz"<<endl;
for (int i=0; i<3; i++)
{
cout<<"Fila["<<i+1<<"]"<<endl;
for (int j=0; j<3; j++)
{
cout<<"Ingrese columna["<<j+1<<"]"<<endl;
cin>>ma2[i][j];
}
}
cout<<""<<endl;
cout<<"La matriz resultante es: "<<endl;
for (int i=0; i<3; i++)
{
for (int j=0; j<3; j++)
{
mr[i][j]=ma[i][j]+ma2[i][j];
cout<<mr[i][j]<<" ";
}
cout<<endl;
}
}
void busquedaenarreglos()
{
int A[10], n;
bool si=false;
for (int i=0; i<10; i++)
{
cout<<"Ingrese el numero "<<i+1<<": "<<endl;
cin>>A[i];
}
cout<<""<<endl;
cout<<"Ingrese el numero a buscar"<<endl;
cin>>n;
for (int i=0; i<10; i++)
{
if (n==A[i])
{
cout<<"El numero "<<n<<" esta en la posicion "<<i+1<<endl;
si=true;
break;
}
}
if(!si)
{
cout<<"El numero no esta"<<endl;
}
}
void menudeoperaciones()
{
int opc;
do
{
cout<<"MENU: Seleccione la operacion que desea hacer" << endl;
cout<<"1. Suma"<<endl;
cout<<"2. Resta"<<endl;
cout<<"3. Multiplicacion"<<endl;
cout<<"4. Salir"<<endl;
cin>>opc;
switch(opc)
{
case 1:
{
float n, n2, c;
cout<<"Ingrese un numero: "<<endl;
cin>>n;
cout<<"Ingrese el numero que desea sumar: "<<endl;
cin>>n2;
c=n+n2;
cout << "El resultado de la suma es: "<<c<<endl;
break;
}
case 2:
{
float n, n2, c;
cout<<"Ingrese un numero: "<<endl;
cin>> n;
cout<<"Ingrese el numero que desea restar: "<<endl;
cin>>n2;
c=n-n2;
cout<<"El resultado de la resta es: "<<c<<endl;
break;
}
case 3:
{
float n, n2, c;
cout<<"Ingrese un numero: "<<endl;
cin>>n;
cout<<"Ingrese el numero que desea multiplicar: "<<endl;
cin>>n2;
c=n*n2;
cout<<"El resultado de la multiplicacion es: "<<c<<endl;
break;
}
case 4: break;
}
}
while(opc != 4);
}
void factorial()
{
int n, f;
cout<<"Ingrese el numero: "<<endl;
cin>>n;
for (int i=1; i<=n; i++)
{
f=1;
f=f*i;
}
cout<<"El factorial de "<<n<<" es: "<<f<<endl;
}
void conteodevocales()
{
 string ac;
 int nl;
 int a = 0, e = 0, ic = 0, o = 0, u = 0;
 cout << "Ingrese la palabra: ";
 cin>>ac;
 nl=0;
 int i=0;
 
 while (ac[i]!='\0')
 {
 char c=ac[i];
 switch (c)
 {
 case 'a': a++; break;
 case 'e': e++; break;
 case 'i': ic++; break;
 case 'o': o++; break;
 case 'u': u++; break;
 }
 i++;
 }
 cout << "a: " << a << endl;
 cout << "e: " << e << endl;
 cout << "i: " << ic << endl;
 cout << "o: " << o << endl;
 cout << "u: " << u << endl;
}
void ordenamiento()
{
float n[10];
int acu;
for (int i=0; i<10; i++)
{
cout<<"Ingrese el numero "<<i+1<<": "<<endl;
cin>>n[i];
}
for (int i=0; i<9; i++)
{
for (int j=0; j<9-i; j++)
{
if (n[j]>n[j+1])
{
acu=n[j];
n[j]=n[j+1];
n[j+1]=acu;
}
}
}
cout<<"Numeros ordenados de menor a mayor: "<<endl;
for (int i=0; i<10; i++)
{
cout<<n[i]<<" "<<endl;
}
}
void funcionprimo()
{
int n;
bool p=true;
cout<<"Ingrese el numero: "<<endl;
cin>>n;
for (int i=2; i<=n; i++)
{
if (n<=1)
{
p=false;
}
else
{
for (int i=2; i<n; i++)
{
if (n%i==0)
{
p=false;
break;
}
}
}
}
if (p)
{
cout<<"El numero "<<n<<" es primo"<<endl;
}
else
{
cout<<"El numero "<<n<<" no es primo"<<endl;
}
}
void registrodeventas()
{
float ven[7];
int to, ma, me;
for (int i=0; i<7; i++)
{
cout<<"Ingrese el total de ventas el dia "<<i+1<<": "<<endl;
cin>>ven[i];
to=0;
to=to+ven[i];
for (int j=1; j<=i; j++)
{
if (ven[i+j]>=ven[i])
{
ma=i+1;
}
else if (ven[i+j]<=ven[i])
{
me=i+1;
}
 }
}
cout<<"Total vendido: "<<to<<endl;
cout<<"Dia con mayor venta: "<<ma<<endl;
cout<<"Dia con menor venta: "<<me<<endl;
}
void conversiontemp()
{
 int opc;
 do
 {
 cout<<"Elige una opción..."<<endl;
 cout<<"1. Celsius a Fahrenheit"<<endl;
 cout<<"2. Fahrenheit a Celsius"<<endl;
 cout<<"3. Salir"<<endl;
 cin>>opc;
 switch(opc)
 {
 case 1: cf();
 break;
 case 2: fc();
 break;
 case 3: break;
}
 }
 while (opc!=3);
}
void cf()
{
float t, te, c, tem;
cout<<"Ingrese la temperatura en celsius: "<<endl;
cin>>c;
t=9*c;
te=t/5;
tem=te+32;
cout<<c<<" grados celsius son "<<tem<<" grados fahrenheit"<<endl;
}
void fc()
{
float f, t, te, tem;
cout<<"Ingrese la temperatura en fahrenheit: "<<endl;
cin>>f;
t=f-32;
te=t*5;
tem=te/9;
cout<<f<<" grados fahrenheit son "<<tem<<" grados celsius"<<endl;
}
void controldeinventario()
{
string n[5];
 int c[5];
 for (int i = 0; i < 5; i++)
{
 cout << "Producto " << i + 1 << " - Nombre: ";
 cin >> n[i];
 cout << "Cantidad: ";
 cin >> c[i];
 }
 int opc;
 do
{
 cout << "MENU";
 cout << "1. Consultar producto"<<endl;
 cout << "2. Actualizar cantidad"<<endl;
 cout << "3. Mostrar inventario completo"<<endl;
 cout << "4. Salir"<<endl;
 cin >> opc;
 switch (opc)
{
 case 1:
{
 string b;
 cout<<"Ingrese el nombre del producto: "<<endl;
 cin>>b;
 bool e=false;
 for (int i=0; i<5; i++)
{
 if (n[i]==b)
{
 cout<<"Cantidad disponible: "<<c[i]<<endl;
 e=true;
 break;
 }
 }
 if (!e)
 cout << "Producto no encontrado"<<endl;
 break;
 }
 case 2: {
 string b;
 cout<<"Producto a actualizar: "<<endl;
 cin>>b;
 bool e=false;
 for (int i=0; i<5; i++)
{
 if (n[i]==b)
{
 cout<< "Nueva cantidad: "<<endl;
 cin>>c[i];
 cout<<"Cantidad actualizada"<<endl;
 e=true;
 break;
 }
 }
 if (!e)
 cout<<"Producto no encontrado"<<endl;
 break;
 }
 case 3:
 cout<<"Inventario completo"<<endl;
 for (int i=0; i<5; i++) {
 cout<<n[i]<<" : "<<c[i]<< endl;
 }
 break;

 case 4: break;
 }
 }
while (opc != 4);
}
