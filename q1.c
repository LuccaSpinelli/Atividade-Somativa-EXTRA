#include <stdio.h>

int main() {
    float preco = 100.0;
    float *ptr = &preco;

    *ptr = *ptr * 0.10;

    printf("Preço original alterado via ponteiro: %.2f\n", preco);
    
    return 0;
}