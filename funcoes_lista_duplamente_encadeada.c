#include "funcoes_lista_duplamente_encadeada.h" // Inclui o cabeçalho
#include <stdio.h>
#include <stdlib.h>

// === FUNÇÕES DE INSERÇÃO ===

void insertAtBeginning(Node** head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Erro: Falha na alocação de memória.\n");
        return;
    }
    newNode->data = value;
    newNode->next = *head;
    newNode->prev = NULL; // O novo início não tem nó anterior
    
    if (*head != NULL) {
        (*head)->prev = newNode; // ATUALIZA o 'prev' do nó antigo (que agora é o segundo)
    }
    
    *head = newNode;
    printf("Elemento %d inserido no início.\n", value);
}

void insertAtEnd(Node** head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Erro: Falha na alocação de memória.\n");
        return;
    }
    newNode->data = value;
    newNode->next = NULL;
    
    if (*head == NULL) {
        newNode->prev = NULL;
        *head = newNode;
    } else {
        Node* temp = *head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        // 'temp' é o último nó
        temp->next = newNode;
        newNode->prev = temp; // ATUALIZA o 'prev' do novo nó
    }
    printf("Elemento %d inserido no fim.\n", value);
}

void insertAtPosition(Node** head, int value, int position) {
    if (position < 1) {
        printf("Erro: Posição inválida.\n");
        return;
    }
    if (position == 1) {
        insertAtBeginning(head, value);
        return;
    }
    
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Erro: Falha na alocação de memória.\n");
        return;
    }
    newNode->data = value;
    
    Node* temp = *head; // Ponteiro para o nó ANTERIOR à posição
    for (int i = 1; i < position - 1 && temp != NULL; i++) {
        temp = temp->next;
    }
    
    if (temp == NULL) {
        printf("Erro: Posição fora do alcance da lista.\n");
        free(newNode);
        return;
    }
    
    // Conecta o novo nó
    newNode->next = temp->next;
    newNode->prev = temp;
    
    // Atualiza os vizinhos
    if (temp->next != NULL) {
        temp->next->prev = newNode; // ATUALIZA o 'prev' do nó que vem depois
    }
    temp->next = newNode;
    
    printf("Elemento %d inserido na posição %d.\n", value, position);
}

// === FUNÇÕES DE REMOÇÃO ===

void deleteAtBeginning(Node** head) {
    if (*head == NULL) {
        printf("Erro: Lista vazia.\n");
        return;
    }
    Node* temp = *head;
    *head = (*head)->next;
    
    if (*head != NULL) {
        (*head)->prev = NULL; // O novo primeiro nó deve ter 'prev' nulo
    }
    
    printf("Elemento %d removido do início.\n", temp->data);
    free(temp);
}

void deleteAtEnd(Node** head) {
    if (*head == NULL) {
        printf("Erro: Lista vazia.\n");
        return;
    }
    
    if ((*head)->next == NULL) {
        printf("Elemento %d removido do fim.\n", (*head)->data);
        free(*head);
        *head = NULL;
        return;
    }
    
    Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    // 'temp' agora é o último nó a ser removido
    
    temp->prev->next = NULL; // ATUALIZA o 'next' do penúltimo nó para NULL
    
    printf("Elemento %d removido do fim.\n", temp->data);
    free(temp);
}

void deleteAtPosition(Node** head, int position) {
    if (*head == NULL) {
        printf("Erro: Lista vazia.\n");
        return;
    }
    
    if (position < 1) {
        printf("Erro: Posição inválida.\n");
        return;
    }
    
    if (position == 1) {
        deleteAtBeginning(head);
        return;
    }
    
    Node* toDelete = *head;
    for (int i = 1; i < position && toDelete != NULL; i++) {
        toDelete = toDelete->next;
    }
    
    if (toDelete == NULL) {
        printf("Erro: Posição fora do alcance da lista.\n");
        return;
    }
    
    // Liga o anterior ao próximo
    if (toDelete->prev != NULL) {
        toDelete->prev->next = toDelete->next;
    }
    
    // Liga o próximo ao anterior (ATUALIZAÇÃO DUPLA)
    if (toDelete->next != NULL) {
        toDelete->next->prev = toDelete->prev;
    }
    
    printf("Elemento %d removido da posição %d.\n", toDelete->data, position);
    free(toDelete);
}

// === FUNÇÕES DE UTILITÁRIO ===

void findElement(Node* head, int value) {
    Node* temp = head;
    int position = 1;
    while (temp != NULL) {
        if (temp->data == value) {
            printf("Elemento %d encontrado na posição %d.\n", value, position);
            return;
        }
        temp = temp->next;
        position++;
    }
    printf("Elemento %d não encontrado na lista.\n", value);
}

void destroyList(Node** head) {
    Node* temp;
    while (*head != NULL) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
    printf("Lista destruída.\n");
}

void printList(Node* head) {
    if (head == NULL) {
        printf("Lista vazia.\n");
        return;
    }
    Node* temp = head;
    printf("Lista (Normal): ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void printListReverse(Node* head) {
    if (head == NULL) {
        printf("Lista vazia.\n");
        return;
    }
    
    // 1. Encontrar o último nó (a partir do qual a busca reversa começa)
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    
    // 2. Percorrer usando 'prev'
    printf("Lista (Reversa): ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->prev;
    }
    printf("\n");
}
