#include <stdio.h>

int main() {
    int n, a = 0, b = 1, c, i;
    
    printf("Ingresa un numero: ");
    scanf("%d", &n);
    
    if(n <= 0) {
        printf("Error: Debes ingresar un numero positivo\n");
        return 1;
    }
    
    if(n == 1) {
        printf("0\n");
    } else {
        printf("0, 1");
        for(i = 2; i < n; i++) {
            c = a + b;
            printf(", %d", c);
            a = b;
            b = c;
        }
    }
    
    printf("\n");
    return 0;
}

