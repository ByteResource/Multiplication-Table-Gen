#include <stdio.h>

int main(){
    int userNum, result;
    printf("Por favor, ingrese un número: ");
    
    result = scanf("%d", &userNum);

    if(result != 1){
        printf("Error: El dato ingresado es inválido. Por favor, escriba un entero.\n");
        return 1;
    }

    for(int i = 1; i <= 10; i++){
        printf("%dx%d = %d\n", userNum, i, userNum*i);
    }
    return 0;
}