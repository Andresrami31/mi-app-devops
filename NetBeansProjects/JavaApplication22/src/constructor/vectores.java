package constructor;

import java.util.Scanner;

public class vectores {

    int[] vector;
    int n;
    public vectores(int n) {
        this.n = n;
        vector = new int[n];
    }

    public void cargarVector() {
        Scanner sc = new Scanner(System.in);
        for (int i = 0; i < n; i++) {
            System.out.print("Ingrese numero " + (i + 1) + ": ");
            vector[i] = sc.nextInt();
        }
    }

    public void mayorElemento() {

        int mayor = vector[0];
        int posicion = 0;

        for (int i = 1; i < n; i++) {
            if (vector[i] > mayor) {
                mayor = vector[i];
                posicion = i;
            }
        }

        System.out.println("Mayor 4elemento: " + mayor);
        System.out.println("Posicion: " + posicion);
    }

    public void numerosRepetidos() {

        System.out.println("cuales numeros se repitieron:");

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {

                if (vector[i] == vector[j]) {
                    System.out.println(vector[i]);
                    break;
                }

            }
        }
    }

    public void contarImpares() {

        int contador = 0;

        for (int i = 0; i < n; i++) {
            if (vector[i] % 2 != 0) {
                contador++;
            }
        }

        System.out.println("nuemro de impares: " + contador);
    }

    public void contarNegativos() {

        int contador = 0;

        for (int i = 0; i < n; i++) {
            if (vector[i] < 0) {
                contador++;
            }
        }

        System.out.println("numeros de negativos: " + contador);
    }
}
