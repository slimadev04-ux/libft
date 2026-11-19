*Este projeto foi desenvolvido no âmbito do currículo da 42 por sabsilva*

# Libft

## Descrição

A Libft é um dos primeiros projetos do currículo da 42. O principal objetivo desse projeto é criar a minha própria biblioteca em C, reimplementando várias funções da biblioteca padrão da linguagem e desenvolvendo funções adicionais que serão úteis nos projetos seguintes.

A ideia deste projeto é compreender o que acontece por trás de funções que utilizamos frequentemente em C, em vez de depender apenas da biblioteca padrão. É também uma oportunidade para praticar a gestão de memória, os ponteiros, as strings, as estruturas de dados e a alocação dinâmica de memória.

Ao longo do projeto, implementei funções relacionadas com caracteres, strings, operações de memória, conversões, file descriptors e listas ligadas.

O resultado final é uma biblioteca estática chamada `libft.a`, que pode ser reutilizada em outros projetos em C.

Este projeto ajudou-me a construir uma base mais sólida na linguagem C, especialmente no que diz respeito à utilização de ponteiros, à alocação de memória e à compreensão do funcionamento interno das funções.

## Estrutura do projeto

O projeto está organizado em três grupos principais:
**Parte 1 – Funções da Libc:** recriação de funções da biblioteca padrão de C.
**Parte 2 – Funções adicionais:** implementação de funções úteis que complementam as funções originais da biblioteca.
**Bonus – Listas ligadas:** criação e gestão de listas ligadas através de estruturas e ponteiros.

O ficheiro `libft.h` contém os protótipos das funções, os includes necessários e a definição da estrutura utilizada nas listas ligadas.

## Instruções

### Requisitos

Para compilar esta biblioteca, é necessário ter:

- Um compilador de C, como `gcc` ou `clang` para traduzir o código para máquina.
- `make` para automatizar de compilar.
- As bibliotecas de desenvolvimento padrão de C.

### Compilação

Clonar o repositório:

```bash
git clone <repository_url>
cd libft
```

Compilar a biblioteca:

```bash
make
```

O Makefile compila os ficheiros fonte utilizando as seguintes flags:

```bash
-Wall -Werror -Wextra
```

Estas flags ativam os avisos do compilador e tratam-nos como erros, ajudando a identificar problemas durante a compilação.

Os ficheiros objeto gerados são reunidos numa biblioteca estática:

```text
libft.a
```

Nesta versão do meu Makefile, o comando `make` compila tanto as funções obrigatórias como as funções Bonus das listas ligadas.

### Comandos do Makefile

| Comando | Descrição |
|---|---|
| `make` | Compila a biblioteca e cria o ficheiro `libft.a`. |
| `make clean` | Remove os ficheiros objeto (`.o`). |
| `make fclean` | Remove os ficheiros objeto e a biblioteca. |
| `make re` | Faz uma compilação completa de novo. |

### Utilização da biblioteca noutro projeto

Para utilizar a Libft noutro projeto em C, basta incluir o ficheiro header:

```c
#include "libft.h"
```

Depois, compilar os ficheiros do projeto juntamente com a biblioteca:
cc -Wall -Wextra -Werror main.c -L. -lft -I. -o program

E executa: 
./program

A Libft é uma biblioteca e não uma aplicação independente, por isso não tem uma função main própria. As suas funções são chamadas a partir de outros programas em C.

**Meu processo de desenvolvimento e testes**

Abordei este projeto trabalhando numa função de cada vez. Em vez de tentar escrever a biblioteca inteira de uma só vez, concentrei-me em compreender cada função antes de avançar para a seguinte.

O meu método de trabalho baseou-se nos seguintes passos:

Compreender o objetivo da função. Comecei por ler o seu protótipo e perceber o que deveria receber, o que deveria devolver e qual era o comportamento esperado.

Estudar o comportamento original. Consultei a documentação, assistir videos e exemplos para compreender como funcionava a função original em C, utilizei a IA para entender com a funçao funcionava quando nao conseguia entender sozinha incluindo os seus valores de retorno e situações especiais.

Pensar na lógica antes de programar. Procurei dividir o problema em passos mais pequenos e perceber que operações eram necessárias antes de começar a implementação.

Implementar a função por mim própria. Escrevi o código e procurei compreender cada variável, condição, ciclo, ponteiro e operação de memória utilizada.

Compilar com flags rigorosas. Utilizei -Wall -Wextra -Werror para identificar avisos e erros de compilação desde o início.

Testar as funções individualmente. Criei pequenos programas de teste para verificar o comportamento de cada função. Desta forma, tornou-se mais fácil identificar erros sem ter de analisar a biblioteca inteira ao mesmo tempo.

Testar diferentes situações. Sempre que possível, verifiquei casos normais, strings vazias, ponteiros NULL quando aplicável, comprimentos iguais a zero, elementos únicos e outros casos limite.

Verificar as dependências. Algumas funções dependem de outras funções da Libft. Quando as testava individualmente, incluía também os ficheiros fonte necessários no comando de compilação.

Rever e corrigir a implementação. Quando alguma coisa não funcionava, voltava à lógica, verificava as operações com ponteiros e a gestão de memória, e voltava a testar.

Verificar o código final. Utilizei a Norminette para confirmar que o código respeitava as normas de programação da 42.

Nas funções das listas ligadas, também testei a forma como os nós estavam ligados, como eram atualizados os primeiros e últimos elementos e se a memória alocada era libertada corretamente.

Procurei manter as funções simples e legíveis, respeitando também a regra da 42 que limita cada função a 25 linhas.

Recursos

Os seguintes recursos foram úteis para compreender C e o comportamento esperado das funções:

Subject oficial da Libft da 42: utilizado como principal referência para os requisitos e protótipos das funções.

Linux Manual Pages: https://man7.org/linux/man-pages/

OpenBSD Manual Pages: https://man.openbsd.org/

C Reference: https://en.cppreference.com/w/c

GNU C Library Documentation: https://www.gnu.org/software/libc/manual/

GNU Make Manual: https://www.gnu.org/software/make/manual/

Documentação e exemplos de C: https://www.learn-c.org/

Utilizei principalmente a documentação para compreender o comportamento esperado das funções, os seus valores de retorno e a forma como lidam com diferentes entradas.

Utilização de Inteligência Artificial

Utilizei o ChatGPT como ferramenta de apoio à aprendizagem ao longo do projeto.

O meu principal objetivo foi compreender o código e aprender a implementar as funções por mim própria, em vez de simplesmente copiar soluções já feitas.

A Inteligência Artificial foi utilizada para:

Explicar conceitos de C de uma forma mais simples, especialmente ponteiros, ponteiros para ponteiros, alocação de memória, estruturas e listas ligadas.

Dividir os requisitos das funções e ajudar-me a compreender a lógica antes da implementação.

Discutir diferentes abordagens e explicar porque é que determinadas operações precisam de acontecer por uma ordem específica.

Ajudar-me a compreender erros e avisos do compilador quando uma função não compilava.

Analisar partes das minhas implementações e identificar possíveis erros de lógica.

Sugerir pequenos casos de teste e situações limite para verificar o comportamento das funções.

Explicar problemas relacionados com a gestão de memória, incluindo quando e como libertar a memória alocada.

Ajudar-me a compreender as dependências entre funções quando as testava individualmente.

Rever o Makefile e explicar o funcionamento da compilação, dos ficheiros objeto e das bibliotecas estáticas.

Ajudar a organizar a documentação deste README.

Utilizei esta ferramenta de forma interativa: fiz perguntas, experimentei as sugestões, comparei os resultados, corrigi o meu código e procurei compreender as razões por detrás de cada correção.

As implementações foram desenvolvidas e testadas no âmbito do meu próprio processo de aprendizagem. A Inteligência Artificial serviu como recurso de apoio, não como substituto da compreensão do código ou da verificação do resultado final.

Considerações finais

A Libft foi uma etapa importante no meu percurso de aprendizagem na 42. Obrigou-me a abrandar e a compreender coisas que anteriormente utilizava sem pensar muito na forma como funcionavam.

As partes mais desafiantes nem sempre foram escrever as próprias funções, mas sim compreender a memória, acompanhar os ponteiros, lidar com falhas de alocação e garantir que as funções funcionavam corretamente em diferentes situações.

O Bonus das listas ligadas foi especialmente útil, porque reuniu vários dos conceitos trabalhados na parte obrigatória do projeto.

Ainda tenho muito para aprender sobre C, mas concluir a Libft deu-me uma base mais sólida e mais confiança para avançar para os próximos projetos da 42.

