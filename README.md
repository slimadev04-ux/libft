*Este projeto foi desenvolvido no âmbito do currículo da 42 por sabsilva.*

# Libft

<p align="center">
  <img src="https://img.shields.io/badge/42-Libft-000000?logo=42&logoColor=white" alt="42 Libft">
  <img src="https://img.shields.io/badge/Linguagem-C-blue.svg" alt="Linguagem C">
  <img src="https://img.shields.io/badge/Estado-Concluído-success.svg" alt="Estado Concluído">
</p>

<p align="center">
  <strong>A minha própria biblioteca de funções em C</strong>
</p>

<p align="center">
  Reimplementação de funções da biblioteca padrão de C e desenvolvimento de funções adicionais, incluindo operações sobre listas ligadas.
</p>

---

## 📖 Sobre o Projeto

A **Libft** é um dos primeiros projetos do currículo da 42. O seu principal objetivo é desenvolver uma biblioteca própria em C, recriando várias funções da biblioteca padrão da linguagem e implementando funções adicionais que serão úteis nos projetos seguintes.

A ideia é compreender o funcionamento interno de funções frequentemente utilizadas em C, em vez de depender exclusivamente da biblioteca padrão. É também uma oportunidade para aprofundar conhecimentos sobre gestão de memória, ponteiros, strings, estruturas de dados e alocação dinâmica.

Ao longo do projeto, foram implementadas funções relacionadas com:

- Manipulação de caracteres.
- Manipulação e processamento de strings.
- Operações de memória.
- Conversões de tipos.
- Escrita em ficheiros através de *file descriptors*.
- Criação e gestão de listas ligadas.

O resultado final é uma biblioteca estática denominada `libft.a`, que pode ser reutilizada noutros projetos em C.

Este projeto permitiu construir uma base mais sólida na linguagem, especialmente no que diz respeito à utilização de ponteiros, à alocação de memória e à compreensão do funcionamento interno das funções.

## 📑 Índice

- [Sobre o Projeto](#-sobre-o-projeto)
- [Estrutura do Projeto](#-estrutura-do-projeto)
- [Instruções de Utilização](#-instruções-de-utilização)
  - [Requisitos](#requisitos)
  - [Compilação](#compilação)
  - [Comandos do Makefile](#comandos-do-makefile)
  - [Utilização da Biblioteca](#utilização-da-biblioteca)
- [Processo de Desenvolvimento e Testes](#-processo-de-desenvolvimento-e-testes)
- [Recursos e Referências](#-recursos-e-referências)
- [Utilização de Inteligência Artificial](#-utilização-de-inteligência-artificial)
- [Considerações Finais](#-considerações-finais)
- [Autora](#-autora)

## 📁 Estrutura do Projeto

O projeto está dividido em três grupos principais:

| Grupo | Descrição |
|---|---|
| **Parte 1 — Funções da Libc** | Reimplementação de funções da biblioteca padrão de C. |
| **Parte 2 — Funções adicionais** | Desenvolvimento de funções complementares às funções originais da biblioteca. |
| **Bonus — Listas ligadas** | Criação e gestão de listas ligadas através de estruturas e ponteiros. |

O ficheiro `libft.h` centraliza os protótipos das funções, os *includes* necessários e a definição da estrutura utilizada na implementação das listas ligadas.

## ⚙️ Instruções de Utilização

### Requisitos

Para compilar a biblioteca, são necessárias as seguintes ferramentas:

- **GCC ou Clang:** compilador responsável por traduzir o código C.
- **Make:** ferramenta utilizada para automatizar o processo de compilação.
- **Ambiente de desenvolvimento C:** com as bibliotecas e ferramentas padrão necessárias.

### Compilação

Começa por clonar o repositório:

```bash
git clone <repository_url>
cd libft
```

Compila a biblioteca através do comando:

```bash
make
```

O Makefile utiliza as seguintes flags de compilação:

```bash
-Wall -Wextra -Werror
```

Estas opções ativam os avisos do compilador e tratam-nos como erros, ajudando a identificar e corrigir possíveis problemas durante o desenvolvimento.

Os ficheiros objeto gerados são reunidos numa biblioteca estática:

```text
libft.a
```

Nesta versão do Makefile, o comando `make` compila tanto as funções obrigatórias como as funções Bonus relativas às listas ligadas.

### Comandos do Makefile

| Comando | Descrição |
|---|---|
| `make` | Compila a biblioteca e gera `libft.a`. |
| `make clean` | Remove os ficheiros objeto (`.o`). |
| `make fclean` | Remove os ficheiros objeto e a biblioteca compilada. |
| `make re` | Limpa os ficheiros gerados e recompila o projeto. |

### Utilização da Biblioteca

A Libft pode ser integrada noutros projetos em C através da inclusão do respetivo cabeçalho:

```c
#include "libft.h"
```

Depois, compila o teu programa ligando-o à biblioteca:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -I. -o programa
```

Executa o programa:

```bash
./programa
```

A Libft é uma biblioteca e não uma aplicação independente, pelo que não possui uma função `main()` própria. As suas funções são utilizadas por outros programas em C através da inclusão do cabeçalho e da ligação à biblioteca compilada.

## 🧪 Processo de Desenvolvimento e Testes

O desenvolvimento deste projeto foi realizado de forma gradual, trabalhando numa função de cada vez. Em vez de tentar implementar toda a biblioteca de uma só vez, procurei compreender o objetivo e o funcionamento de cada função antes de avançar para a seguinte.

A minha metodologia de trabalho baseou-se nas seguintes etapas:

**1. Compreender o objetivo da função**

Comecei por analisar o protótipo e identificar os parâmetros recebidos, o valor devolvido e o comportamento esperado.

**2. Estudar o comportamento original**

Consultei documentação, vídeos e exemplos para compreender o funcionamento das funções originais da linguagem C. Quando surgiam dúvidas, recorri também à Inteligência Artificial para esclarecer conceitos e compreender situações específicas.

**3. Planear a lógica antes da implementação**

Procurei dividir cada problema em etapas mais pequenas, identificando as operações necessárias antes de começar a escrever o código.

**4. Implementar as funções autonomamente**

Desenvolvi as implementações procurando compreender cada variável, condição, ciclo, ponteiro e operação de memória utilizada.

**5. Compilar com flags rigorosas**

Utilizei `-Wall -Wextra -Werror` para identificar avisos e erros de compilação desde o início do desenvolvimento.

**6. Testar as funções individualmente**

Criei pequenos programas de teste para verificar o comportamento de cada função, facilitando a identificação e correção de erros.

**7. Verificar diferentes situações e casos limite**

Sempre que aplicável, testei situações como:

- Strings vazias.
- Ponteiros `NULL`.
- Comprimentos iguais a zero.
- Elementos únicos.
- Diferentes tamanhos de memória.
- Casos limite relacionados com valores e alocação de memória.

**8. Verificar as dependências entre funções**

Algumas funções dependem de outras implementações da Libft. Ao testá-las individualmente, incluí também os ficheiros fonte necessários nos comandos de compilação.

**9. Rever e corrigir as implementações**

Sempre que surgia um erro, voltava a analisar a lógica, verificava a utilização dos ponteiros e a gestão de memória e repetia os testes.

**10. Verificar as normas da 42**

Utilizei a **Norminette** para confirmar que o código respeitava as regras de formatação e organização exigidas pela 42.

Nas funções relacionadas com listas ligadas, dediquei especial atenção à ligação entre os nós, à atualização dos primeiros e últimos elementos e à libertação correta da memória alocada.

Procurei manter as funções simples, legíveis e organizadas, respeitando também a regra da 42 que limita cada função a 25 linhas.

## 📚 Recursos e Referências

Os seguintes recursos foram importantes para compreender a linguagem C e o comportamento esperado das funções implementadas:

| Recurso | Utilização |
|---|---|
| **Enunciado oficial da Libft (42)** | Principal referência para os requisitos e protótipos das funções. |
| [Linux Manual Pages](https://man7.org/linux/man-pages/) | Consulta do comportamento de funções e chamadas de sistema. |
| [OpenBSD Manual Pages](https://man.openbsd.org/) | Consulta de documentação e exemplos de funções da biblioteca C. |
| [C Reference](https://en.cppreference.com/w/c) | Consulta de conceitos e referências da linguagem C. |
| [GNU C Library Documentation](https://www.gnu.org/software/libc/manual/) | Compreensão do funcionamento das funções da biblioteca padrão. |
| [GNU Make Manual](https://www.gnu.org/software/make/manual/) | Consulta sobre regras e funcionamento do Makefile. |
| [Learn-C.org](https://www.learn-c.org/) | Apoio à aprendizagem através de exemplos e exercícios de C. |

A documentação foi utilizada principalmente para compreender o comportamento esperado das funções, os respetivos valores de retorno e a forma como lidam com diferentes entradas.

## 🤖 Utilização de Inteligência Artificial

O **Claude** foi utilizado como ferramenta de apoio à aprendizagem ao longo do projeto.

O principal objetivo foi compreender os conceitos e desenvolver as implementações autonomamente, em vez de simplesmente copiar soluções existentes.

A Inteligência Artificial foi utilizada para:

- Esclarecer conceitos da linguagem C, especialmente ponteiros, ponteiros para ponteiros, alocação de memória, estruturas e listas ligadas.
- Dividir os requisitos das funções e ajudar a compreender a lógica necessária antes da implementação.
- Discutir diferentes abordagens e compreender a ordem de determinadas operações.
- Interpretar erros e avisos do compilador.
- Analisar partes das implementações e identificar possíveis erros de lógica.
- Sugerir casos de teste e situações limite.
- Compreender problemas relacionados com a gestão e libertação de memória.
- Esclarecer dependências entre funções durante os testes individuais.
- Rever o Makefile e compreender o funcionamento da compilação, dos ficheiros objeto e das bibliotecas estáticas.
- Apoiar a organização e estruturação da documentação deste README.

A utilização desta ferramenta foi feita de forma interativa: coloquei questões, experimentei sugestões, comparei resultados, corrigi o código e procurei compreender as razões por detrás de cada alteração.

As implementações foram desenvolvidas e testadas no âmbito do meu próprio processo de aprendizagem. A Inteligência Artificial serviu como recurso complementar, não como substituto da compreensão do código ou da verificação dos resultados.

## 🎯 Considerações Finais

A Libft foi a primeira etapa do Common Core e foi uma das mais importante no meu percurso de aprendizagem na 42. Obrigou-me a abrandar e a compreender conceitos que anteriormente utilizava sem refletir muito sobre o seu funcionamento interno.

Os maiores desafios nem sempre estiveram na escrita das próprias funções, mas sobretudo na compreensão da gestão de memória, na utilização de ponteiros, no tratamento de falhas de alocação e na garantia de que cada implementação funcionava corretamente em diferentes situações.

A parte Bonus, dedicada às listas ligadas, foi especialmente importante por reunir vários dos conceitos trabalhados na parte obrigatória do projeto.

Ainda tenho muito para aprender sobre C, mas concluir a Libft permitiu-me consolidar conhecimentos fundamentais, ganhar confiança na programação e preparar-me melhor para os projetos seguintes da 42.

## 👩‍💻 Autora

**sabsilva**

Estudante da 42

---

<p align="center">
  Desenvolvido com ❤️ e C
</p>
