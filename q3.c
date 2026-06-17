#include <stdio.h>

typedef struct {
    int id;
    float preco;
} Produto;

void aplicar_desconto(Produto *p, float percentual) {
    p->preco -= (p->preco * (percentual / 100.0));
}

int main() {
    Produto prod = {1, 100.0};

    aplicar_desconto(&prod, 10.0);

    printf("ID (Produto): %d | Preço c/desconto: %.2f\n", prod.id, prod.preco);
    
    return 0;
}