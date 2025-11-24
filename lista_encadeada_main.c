#include <stdio.h>
#include <stdlib.h>
#include "funcoes_lista_duplamente_encadeada.h" 

int main() {
    Node* head = NULL;
    int choice, value, position;
    
    while (1) {
        printf("\nMenu:\n");
        printf("1. Inserir no início\n");
        printf("2. Inserir no fim\n");
        printf("3. Inserir no meio (posição específica)\n");
        printf("4. Remover do início\n");
        printf("5. Remover do fim\n");
        printf("6. Remover do meio (posição específica)\n");
        printf("7. Encontrar elemento pelo valor\n");
        printf("8. Destruir lista\n");
        printf("9. Imprimir lista (normal)\n");
        printf("10. Imprimir lista (reversa) ?\n"); // NOVA OPÇÃO
        printf("11. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Digite o valor a inserir: ");
                scanf("%d", &value);
                insertAtBeginning(&head, value);
                break;
            case 2:
                printf("Digite o valor a inserir: ");
                scanf("%d", &value);
                insertAtEnd(&head, value);
                break;
            case 3:
                printf("Digite o valor a inserir: ");
                scanf("%d", &value);
                printf("Digite a posição: ");
                scanf("%d", &position);
                insertAtPosition(&head, value, position);
                break;
            case 4:
                deleteAtBeginning(&head);
                break;
            case 5:
                deleteAtEnd(&head);
                break;
            case 6:
                printf("Digite a posição: ");
                scanf("%d", &position);
                deleteAtPosition(&head, position);
                break;
            case 7:
                printf("Digite o valor a encontrar: ");
                scanf("%d", &value);
                findElement(head, value);
                break;
            case 8:
                destroyList(&head);
                break;
            case 9:
                printList(head);
                break;
            case 10: // Trata a nova opção
                printListReverse(head);
                break;
            case 11:
                destroyList(&head);
                printf("Saindo...\n");
                exit(0);
            default:
                printf("Opção inválida. Tente novamente.\n");
        }
    }
    
    return 0;
}
