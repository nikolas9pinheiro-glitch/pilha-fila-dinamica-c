#include <stdio.h>
#include <stdlib.h>

// Estrutura básica do Nó (usada tanto para a Pilha quanto para a Fila)
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// --- ESTRUTURA DA PILHA (STACK) ---
// A Pilha funciona no modelo LIFO (Last In, First Out) - O último que entra é o primeiro que sai.

void initStack(Node** top) {
    *top = NULL;
}

void push(Node** top, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Erro: Falha na alocação de memória.\n");
        return;
    }
    newNode->data = value;
    newNode->next = *top;
    *top = newNode;
}

void pop(Node** top) {
    if (*top == NULL) {
        printf("Pilha vazia! Nada para remover.\n");
        return;
    }
    Node* temp = *top;
    *top = (*top)->next;
    printf("Removido da Pilha: %d\n", temp->data);
    free(temp);
}

void printStack(Node* top) {
    if (top == NULL) {
        printf("Pilha vazia.\n");
        return;
    }
    printf("Pilha (Topo -> Base): ");
    Node* current = top;
    while (current != NULL) {
        printf("[%d] -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}

void finalizeStack(Node** top) {
    Node* current = *top;
    while (current != NULL) {
        Node* temp = current;
        current = current->next;
        free(temp);
    }
    *top = NULL;
    printf("Memória da Pilha liberada com sucesso.\n");
}


// --- ESTRUTURA DA FILA (QUEUE) ---
// A Fila funciona no modelo FIFO (First In, First Out) - O primeiro que entra é o primeiro que sai.

typedef struct Queue {
    Node* front;
    Node* rear;
} Queue;

void initQueue(Queue* q) {
    q->front = NULL;
    q->rear = NULL;
}

void enqueue(Queue* q, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Erro: Falha na alocação de memória.\n");
        return;
    }
    newNode->data = value;
    newNode->next = NULL;
    
    if (q->rear == NULL) { // Fila estava vazia
        q->front = newNode;
        q->rear = newNode;
    } else {
        q->rear->next = newNode;
        q->rear = newNode;
    }
}

void dequeue(Queue* q) {
    if (q->front == NULL) {
        printf("Fila vazia! Nada para remover.\n");
        return;
    }
    Node* temp = q->front;
    q->front = q->front->next;
    
    if (q->front == NULL) { // Se a fila ficou vazia
        q->rear = NULL;
    }
    
    printf("Removido da Fila: %d\n", temp->data);
    free(temp);
}

void printQueue(Queue q) {
    if (q.front == NULL) {
        printf("Fila vazia.\n");
        return;
    }
    printf("Fila (Início -> Fim): ");
    Node* current = q.front;
    while (current != NULL) {
        printf("[%d] -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}

void finalizeQueue(Queue* q) {
    Node* current = q->front;
    while (current != NULL) {
        Node* temp = current;
        current = current->next;
        free(temp);
    }
    q->front = NULL;
    q->rear = NULL;
    printf("Memória da Fila liberada com sucesso.\n");
}


// --- FUNÇÃO PRINCIPAL PARA TESTES ---
int main() {
    // Testando a Pilha
    Node* minhaPilha;
    printf("--- TESTANDO A PILHA ---\n");
    initStack(&minhaPilha); // Inicialização 
    
    push(&minhaPilha, 10); // Inserção 
    push(&minhaPilha, 20);
    push(&minhaPilha, 30);
    printStack(minhaPilha); // Impressão 
    
    pop(&minhaPilha); // Remoção 
    printStack(minhaPilha);
    
    finalizeStack(&minhaPilha); // Finalização 
    
    printf("\n");

    // Testando a Fila
    Queue minhaFila;
    printf("--- TESTANDO A FILA ---\n");
    initQueue(&minhaFila); // Inicialização 
    
    enqueue(&minhaFila, 100); // Inserção 
    enqueue(&minhaFila, 200);
    enqueue(&minhaFila, 300);
    printQueue(minhaFila); // Impressão 
    
    dequeue(&minhaFila); // Remoção 
    printQueue(minhaFila);
    
    finalizeQueue(&minhaFila); // Finalização 

    return 0;
}
