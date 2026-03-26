
package constructor;

import java.util.Scanner;

public class principal {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.print("Ingrese tamaño del vector: ");
        int n = sc.nextInt();

        vectores v = new vectores(n);

        v.cargarVector();
        v.mayorElemento();
        v.numerosRepetidos();
        v.contarImpares();
        v.contarNegativos();
    }
}