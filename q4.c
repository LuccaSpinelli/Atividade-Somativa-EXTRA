#include <stdio.h>

typedef struct {
    int id;
    float preco;
} Produto;

void aplicar_desconto(Produto *p, float percentual) {
    p->preco -= (p->preco * (percentual / 100.0));
}

void imprimir_produtos(Produto *ptr, int quantidade) {
    for (int i = 0; i < quantidade; i++) {
        printf("Produto ID: %d | Preço: %.2f\n", (ptr + i)->id, (ptr + i)->preco);
    }
}

int main() {
    Produto estoque[3] = {
        {1, 50.0},
        {2, 100.0},
        {3, 150.0}
    };

    printf("Estoque original:\n");
    imprimir_produtos(estoque, 3);
    
    return 0;
}