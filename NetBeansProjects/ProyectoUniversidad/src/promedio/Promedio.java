package promedio;

import java.util.Scanner;

public class Promedio {

    public static void ejecutar() {

        Scanner sc = new Scanner(System.in);

        double promedio;
        int tipo;
        int creditos = 0;
        double descuento = 0;
        double valorCredito = 0;
        double total;
        double totalPagar;

        System.out.println("\n--- PROGRAMA UNIVERSIDAD ---");

        System.out.print("Ingrese el promedio del estudiante: ");
        promedio = sc.nextDouble();

        System.out.print("Tipo de estudiante (1 = Pregrado, 2 = Posgrado): ");
        tipo = sc.nextInt();

        if (tipo == 1) {

            valorCredito = 50000;

            if (promedio >= 4.5) {
                creditos = 28;
                descuento = 0.25;
            } 
            else if (promedio >= 4.0) {
                creditos = 25;
                descuento = 0.10;
            } 
            else if (promedio > 3.5) {
                creditos = 20;
            } 
            else if (promedio >= 2.5) {
                creditos = 15;
            } 
            else {
                System.out.println("No puede matricularse.");
                return;
            }

        } 
        else if (tipo == 2) {

            valorCredito = 300000;

            if (promedio >= 4.5) {
                creditos = 20;
                descuento = 0.20;
            } else {
                creditos = 10;
            }

        } 
        else {
            System.out.println("Tipo de estudiante invalido.");
            return;
        }

        total = creditos * valorCredito;
        totalPagar = total - (total * descuento);

        System.out.println("Creditos a registrar: " + creditos);
        System.out.println("Total a pagar: $" + totalPagar);
    }
}