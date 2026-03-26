package computador;

import java.util.Scanner;

public class Computador {

    public static void ejecutar() {

        Scanner sc = new Scanner(System.in);

        double precio;
        String marca;
        double descuento = 0;
        double precioFinal;
        double iva;
        double totalPagar;

        System.out.println("\n--- COMPRA DE COMPUTADOR ---");

        System.out.print("Ingrese el precio del computador: ");
        precio = sc.nextDouble();
        sc.nextLine();

        System.out.print("Ingrese la marca del computador: ");
        marca = sc.nextLine();

        if (precio >= 4000000) {
            descuento += 0.12;
        }

        if (marca.equalsIgnoreCase("ABACO")) {
            descuento += 0.08;
        }

        precioFinal = precio - (precio * descuento);
        iva = precioFinal * 0.19;
        totalPagar = precioFinal + iva;

        System.out.println("Total a pagar con IVA incluido: $" + totalPagar);
    }
}