# 🧨 Campo Minado no Terminal (C)

Um jogo completo de **Campo Minado (Minesweeper)** em C, jogável inteiramente no terminal. O projeto utiliza **ponteiros**, **alocação dinâmica**, **recursão** e menus interativos para demonstrar domínio de estruturas 2D, lógica de jogo e boas práticas em C.

---

## 📌 Funcionalidades

- Geração aleatória de bombas, com segurança na primeira jogada
- Interface textual com coordenadas
- Marcação com bandeira (`flag`)
- Expansão automática de campos vazios usando **recursão**
- Três níveis de dificuldade (Fácil, Médio e Difícil)
- Impressão de tabuleiro com marcações e revelações

---

## 🚀 Execução

### 🔧 Compilação

```bash
gcc main.c minesweeper.c -o campo_minado
```

### ▶️ Execução

```bash
./campo_minado
```

---

## 🎮 Controles

- `r X Y` → Revelar célula na linha X e coluna Y
- `f X Y` → Marcar/desmarcar bandeira na célula X e Y

---

## 📁 Estrutura

```
📂 campo-minado/
├── main.c              # Loop principal e menu
├── minesweeper.h       # Interface de funções
├── minesweeper.c       # Implementação do jogo
└── README.md
```

---

## 🧠 Conceitos Utilizados

- Alocação dinâmica de matrizes (double pointer `**grid`)
- Estruturas de dados (`struct Cell`, `struct Board`)
- Recursividade para revelação de campos vazios
- Separação modular em `.h` e `.c`
- Controle de fluxo e interação com o usuário via terminal

---

## 📚 Aprendizados Demonstrados

✔️ Lógica de jogo  
✔️ Ponteiros e structs  
✔️ Recursão  
✔️ Alocação dinâmica de memória  
✔️ Programação modular

---

## 🇺🇸 English Version

### 🧨 Minesweeper in Terminal (C)

A full **Minesweeper game** built in C, playable entirely in the terminal. The project uses **pointers**, **dynamic allocation**, **recursion**, and interactive menus to demonstrate 2D structures, game logic and C best practices.

### Features

- Random bomb placement with safe first click
- Textual interface with coordinates
- Flag/unflag cells
- Recursive expansion of empty fields
- Three difficulty levels: Easy, Medium, Hard
- Dynamic board printing

### Run Instructions

```bash
gcc main.c minesweeper.c -o minesweeper
./minesweeper
```

### Controls

- `r X Y` → Reveal cell (row X, col Y)  
- `f X Y` → Flag/unflag a cell

### Folder Structure

```
📂 minesweeper/
├── main.c
├── minesweeper.h
├── minesweeper.c
└── README.md
```

### Concepts Used

- Dynamic 2D arrays with pointers
- Recursive logic
- Structs and modular programming
- Terminal-based game design

---

## 🧑‍💻 Autor

Desenvolvido por [Ricardo Fiorini](https://github.com/ricardofiorini)

---