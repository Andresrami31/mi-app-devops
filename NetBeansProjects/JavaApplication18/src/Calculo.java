
import java.util.Scanner;

public class Calculo {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n, num;
        int mayor = 0, menor = 0;

        System.out.print("Indica cuantos numeros deseas ingresar: ");
        n = sc.nextInt();

        for (int i = 1; i <= n; i++) {
            System.out.print("Ingresa el numero " + i + ":\n");
            num = sc.nextInt();
            if (num > mayor) {
                mayor = num;
            } else {
                menor = num;
            }
        }

        System.out.print("El numero mayor es: " + mayor + "\n");
        System.out.print("El numero menor es: " + menor + "\n");

    }

}
