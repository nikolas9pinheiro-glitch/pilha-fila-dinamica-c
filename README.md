# Estruturas de Dados Dinâmicas: Pilha e Fila

Este projeto apresenta a implementação conceitual e prática de duas das estruturas de dados mais fundamentais da computação: **Pilha (Stack)** e **Fila (Queue)**. Ambas foram desenvolvidas de forma **dinâmica** em linguagem C, utilizando ponteiros e alocação dinâmica de memória.

## 🧠 O Conceito de Nó (Node)

Para entender a dinâmica de ambas as estruturas, imagine que cada dado inserido é envelopado em um **Nó** (`Node`). 
Cada nó possui duas responsabilidades básicas:
* Guardar o valor propriamente dito (`data`).
* Armazenar o endereço de memória do próximo elemento da estrutura (`next`).

---

## 🛠️ Explicação Passo a Passo das Rotinas

### 1. Inicialização (`initStack` / `initQueue`)   
* **Pilha:** Definimos o ponteiro do topo (`top`) como `NULL`. Se o topo aponta para o nada, significa que a pilha está vazia.
* **Fila:** Como precisamos controlar de onde saem e por onde entram os dados, usamos uma estrutura que guarda dois ponteiros: o início (`front`) e o fim (`rear`). Na inicialização, ambos apontam para `NULL`.

### 2. Inserção (`push` / `enqueue`)   
* **Na Pilha (Push):** Toda inserção acontece no topo. Criamos um novo nó, fazemos o `next` dele apontar para o antigo topo, e atualizamos o ponteiro do topo para que passe a ser esse novo nó.
* **Na Fila (Enqueue):** Toda inserção acontece no fim. Criamos um novo nó. Se a fila estiver vazia, tanto o início quanto o fim apontam para ele. Se já houver elementos, o elemento que estava no fim aponta seu `next` para o novo nó, e o controle de fim (`rear`) é atualizado para este novo elemento.

### 3. Remoção (`pop` / `dequeue`)   
* **Na Pilha (Pop):** Removemos sempre o elemento do topo (o último que entrou - modelo LIFO). Guardamos o nó atual do topo em uma variável temporária, fazemos o topo avançar para o próximo elemento (`top = top->next`) e liberamos a memória do nó antigo usando a função `free()`.
* **Na Fila (Dequeue):** Removemos sempre do início (o primeiro que chegou - modelo FIFO). Guardamos o nó do início em uma variável temporária, fazemos o início avançar para o próximo elemento (`front = front->next`) e liberamos a memória com `free()`. Se a fila esvaziar por completo, ajustamos o fim (`rear`) para `NULL`.

### 4. Impressão (`printStack` / `printQueue`)   
* Criamos um ponteiro auxiliar (chamado de `current`) que começa no início visitável da estrutura (no topo da Pilha ou no `front` da Fila).
* Usamos um laço `while` para caminhar de nó em nó (`current = current->next`), exibindo o valor de cada um na tela até encontrar o valor `NULL`, que indica que chegamos ao fim da estrutura.

### 5. Finalização (`finalizeStack` / `finalizeQueue`)   
* Como os nós são criados dinamicamente no decorrer da execução, fechar o programa sem limpá-los causa vazamento de memória (*memory leak*).
* Esta rotina percorre toda a estrutura com um laço, limpando elemento por elemento da memória através do comando `free()`. Ao término, os ponteiros principais são redefinidos para `NULL` por questões de segurança.