#include <stdio.h>

void aplicar_desconto(float *preco, float percentual) {
    *preco -= (*preco * (percentual / 100.0));
}

int main() {
    float preco = 100.0;

    aplicar_desconto(&preco, 10.0);

    printf("Preço após desconto na função: %.2f\n", preco);
    
    return 0;
}