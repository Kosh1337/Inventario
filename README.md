# Inventário (Estrutura de Dados em C)

Este projeto implementa um sistema de inventário de itens, utilizando **vetores** e **listas encadeadas**.  
Ele permite **inserir, remover, listar, ordenar e buscar itens**, além de comparar o desempenho de **busca sequencial** e **busca binária**.

## 📂 Estrutura do Projeto

inventario/
│── .gitignore
│── README.md
│── inventario.c # Implementação com vetor
│── inventario-lista.c # Implementação com lista encadeada
│── inventario-comparacao.c # Comparação entre vetor e lista


## 🚀 Compilação e Execução

Todos os códigos foram feitos em **C (C99)** e podem ser compilados no **MSYS2 + GCC** ou no **VSCode**.

### 1. Entrar na pasta do projeto
```bash
cd "/c/Users/matheus.eustaquio/Documents/Desafios - Estrutura de Dados em C/inventario"
2. Compilar os arquivos

Copiar código
# Versão com vetor
gcc -std=c99 -Wall -Wextra -O2 inventario.c -o inventario

# Versão com lista encadeada
gcc -std=c99 -Wall -Wextra -O2 inventario-lista.c -o lista

# Versão de comparação
gcc -std=c99 -Wall -Wextra -O2 inventario-comparacao.c -o comparacao
3. Executar os programas

Copiar código
# Executar a versão com vetor
./inventario

# Executar a versão com lista encadeada
./lista

# Executar a comparação entre vetor e lista
./comparacao
📌 Funcionalidades

🔹 inventario.c (Vetor)

Inserir item
Remover item
Listar itens
Buscar sequencialmente
Ordenar por nome (Bubble Sort)
Buscar com busca binária

🔹 inventario-lista.c (Lista Encadeada)

Inserir item
Remover item
Listar itens
Buscar sequencialmente

🔹 inventario-comparacao.c (Comparação)

Todas as operações do vetor
Todas as operações da lista
Comparação entre busca sequencial e busca binária
Contador de comparações para análise de desempenho

📊 Análise de Desempenho
Busca Sequencial (Vetor e Lista): percorre todos os elementos até encontrar ou acabar a estrutura.
Busca Binária (Vetor): requer vetor ordenado, divide a busca pela metade a cada comparação.

🔎 Use as opções de busca no programa inventario-comparacao.c para observar quantas comparações são feitas em cada caso.

🛠️ Requisitos
GCC (instalado pelo MSYS2)
VSCode (opcional, para editar)
Sistema operacional: Windows/Linux/Mac