# Super Trunfo em C

Este projeto implementa o jogo **Super Trunfo** em linguagem C, organizado em três níveis de complexidade: **Novato**, **Aventureiro** e **Mestre**.  
Cada nível adiciona novas funcionalidades e conceitos de programação, evoluindo progressivamente a lógica do jogo.

---

## Estrutura do Projeto

| Arquivo | Nível | Descrição |
|--------|--------|-----------|
| `super_trunfo.c` | Novato | Comparação simples entre duas cartas com atributo fixo |
| `super_trunfo_aventureiro.c` | Aventureiro | Menu interativo para escolha do atributo |
| `super_trunfo_mestre.c` | Mestre | Comparação com dois atributos e soma dos valores |

---

## Nível Novato

### Descrição
Implementa a versão mais simples do jogo, comparando duas cartas com base em **um único atributo definido diretamente no código**.

### Funcionalidades
- Duas cartas pré-cadastradas.
- Cálculo de densidade populacional e PIB per capita.
- Comparação por um atributo fixo.
- Regra especial: para densidade, o menor valor vence.

### Execução
```bash
gcc super_trunfo.c -o super_trunfo
./super_trunfo
