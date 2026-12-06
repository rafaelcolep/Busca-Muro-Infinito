
# Busca em Muro Infinito

![Linguagem](https://img.shields.io/badge/Linguagem-C-blue)
![Padrao](https://img.shields.io/badge/Padrão-C99-orange)
![Status](https://img.shields.io/badge/Status-Concluído-brightgreen)
![Categoria](https://img.shields.io/badge/Categoria-Algoritmos-purple)

## Sobre o projeto

Este projeto apresenta a implementação e a análise comparativa de duas estratégias de busca para solucionar o problema de localização de uma porta em um muro infinito.

O desafio consiste em encontrar a porta sem conhecimento prévio de sua distância ou direção, considerando que cada deslocamento e verificação possui custo constante O(1).

O projeto foi desenvolvido durante a graduação em Ciência da Computação, na Universidade FUMEC, para a disciplina de Análise de Algoritmos.

## Estratégias implementadas

### Busca incremental — O(n²)

A distância de busca é incrementada em uma unidade a cada rodada, explorando ambos os lados do muro.

Sequência de distâncias:

`1 → 2 → 3 → 4 → 5 → ...`

O custo total é limitado pela soma de uma progressão aritmética, resultando em complexidade temporal quadrática.

### Busca exponencial — O(n)

A distância de busca é duplicada a cada rodada, ampliando progressivamente a região explorada.

Sequência de distâncias:

`1 → 2 → 4 → 8 → 16 → ...`

O custo total é limitado pela soma de uma progressão geométrica, resultando em complexidade temporal linear.

## Análise de complexidade

| Característica | Busca incremental | Busca exponencial |
|---|---|---|
| Complexidade temporal | O(n²) | O(n) |
| Complexidade espacial | O(1) | O(1) |
| Número de rodadas | O(n) | O(log n) |
| Crescimento da distância | Aritmético | Geométrico |

## Resultados

A comparação considera a quantidade de passos realizados até localizar a porta.

| Posição da porta | O(n²) | O(n) |
|---:|---:|---:|
| +10 | 190 | 70 |
| -10 | 210 | 102 |
| +100 | 19.900 | 608 |
| -100 | 20.100 | 864 |
| +1000 | 1.999.000 | 5.092 |
| -1000 | 2.001.000 | 7.140 |

Para uma porta localizada na posição -100, a estratégia otimizada apresentou uma redução de **95,70%** na quantidade de passos.

## Tecnologias utilizadas

- Linguagem C — padrão C99
- GCC
- Visual Studio Code
- Git e GitHub

## Conceitos aplicados

- Análise de complexidade assintótica
- Notação Big O
- Estratégias de busca
- Otimização de algoritmos
- Progressões aritméticas e geométricas
- Ponteiros e funções em C
- Testes e comparação de desempenho

## Estrutura do projeto

```text
Busca-Muro-Infinito/
├── docs/
│   └── relatorio.pdf
├── main.c
├── .gitignore
└── README.md
```

## Como executar

### Compilação

```bash
gcc main.c -o busca.exe -std=c99 -Wall -Wextra
```

### Execução no Windows

```powershell
.\busca.exe
```

### Exemplo de saída

```text
Digite a posicao da porta: -100

--- Busca Quadratica O(n^2) ---
Porta encontrada!
Total de passos: 20100

--- Busca Linear O(n) ---
Porta encontrada!
Total de passos: 864

Reducao de passos: 95.70%
```

## Documentação

O relatório completo apresenta:

- Descrição e contextualização do problema.
- Implementação dos algoritmos em C.
- Demonstrações matemáticas das complexidades.
- Representações gráficas das estratégias.
- Comparação dos resultados.
- Conclusão.

[Acessar relatório completo (PDF)](docs/relatorio.pdf)

## Autor

**Rafael Colepícolo Gama**

Graduando em Ciência da Computação — Universidade FUMEC.
