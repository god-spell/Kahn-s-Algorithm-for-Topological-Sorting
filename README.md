# Ordenação topológica (algoritmo de Kahn)

- **Nome:** Rafael Soares Gomes Correia Lima
- **Matrícula:** 20250113823
- **Algoritmo:** Ordenação topológica (algoritmo de Kahn), nº 7 do Projeto Final


## O que o programa faz
Lê um grafo direcionado (tarefas e dependências) e mostra uma ordem em que
cada tarefa vem depois das que ela exige. Se houver dependência circular,
informa o ciclo e quais tarefas ficaram presas.

## Como compilar
Requer o `gcc`.
```
gcc main.c Grafo.c Fila.c -o kahn
```

## Como executar
O programa lê da entrada padrão. Na pasta há dois arquivos de exemplo:
`entrada.txt` (sem ciclo) e `entrada_ciclo.txt` (com ciclo).

- Windows (PowerShell): `Get-Content entrada.txt | .\kahn`
- Linux, macOS ou Windows (cmd): `./kahn < entrada.txt` (no cmd: `kahn < entrada.txt`)

Testado no Windows (PowerShell).

## Formato da entrada
Primeira linha: `V E` (número de tarefas e de dependências). Depois, E linhas
`u v`, que significam "a tarefa u vem antes da tarefa v". Os vértices são
numerados de 0 a V-1, com V no máximo 100.

### Exemplo 1 (sem ciclo): `entrada.txt`
Entrada:
```
4 3
0 2
1 2
1 3
```
Saída esperada:
```
Graus de entrada:
 0 0 2 1

Entrou na fila: 0
Entrou na fila: 1
Tamanho da fila: 2

Ordem: 0 1 2 3
0 0 1 0 
0 0 1 1 
0 0 0 0 
0 0 0 0 
```

### Exemplo 2 (com ciclo): `entrada_ciclo.txt`
Entrada:
```
4 4
0 2
1 2
1 3
2 0
```
Saída esperada:
```
Graus de entrada:
 1 0 2 1

Entrou na fila: 1
Tamanho da fila: 1

Existe ciclo: so 2 de 4 tarefas foram ordenadas.
Presas: 0 2
0 0 1 0 
0 0 1 1 
1 0 0 0 
0 0 0 0 
```

## Organização do código
- `Grafo.h` e `Grafo.c`: TAD do grafo (matriz de adjacência).
- `Fila.h` e `Fila.c`: TAD fila de inteiros, adaptada da fila sequencial da
  aula 09 (código do repositório exemplosed1), trocando `struct aluno` por `int`.
- `main.c`: leitura da entrada, cálculo dos graus de entrada e laço do Kahn.

## Complexidade
O(V²), por causa da matriz de adjacência: o cálculo dos graus tem dois laços
aninhados sobre os vértices, e para cada tarefa retirada da fila o programa
varre uma linha inteira da matriz para achar seus vizinhos.


## **Vídeo:** 
(https://youtu.be/Lek7Pu4pmkQ)