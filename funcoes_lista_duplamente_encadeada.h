#ifndef FUNCOES_LISTA_DUPLAMENTE_ENCADEADA_H
#define FUNCOES_LISTA_DUPLAMENTE_ENCADEADA_H

#include <stdio.h>
#include <stdlib.h>

// Definindo a estrutura do nó da lista DUPLAMENTE encadeada para int
typedef struct Node {
    int data;
    struct Node* next; // Ponteiro para o próximo nó
    struct Node* prev; // Ponteiro para o nó anterior (NOVO para Dupla)
} Node;

// Protótipos das Funções de Inserção
void insertAtBeginning(Node** head, int value);
void insertAtEnd(Node** head, int value);
void insertAtPosition(Node** head, int value, int position);

// Protótipos das Funções de Remoção
void deleteAtBeginning(Node** head);
void deleteAtEnd(Node** head);
void deleteAtPosition(Node** head, int position);

// Protótipos das Funções de Utilitário
void findElement(Node* head, int value);
void destroyList(Node** head);
void printList(Node* head);
void printListReverse(Node* head); // NOVO: Imprimir de trás para frente

#endif // FUNCOES_LISTA_DUPLAMENTE_ENCADEADA_H
