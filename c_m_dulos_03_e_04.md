# C++ - Módulos 03 e 04

Este documento unifica os enunciados dos **Módulo 03** (em Português) e **Módulo 04** (em Inglês) dos módulos de C++.

## Índice Geral

* [Parte 1: C++ - Módulo 03: Herança (PT-BR)](#parte-1-c---módulo-03-herança)
  * [Capítulo I: Introdução](#capítulo-i-introdução)
  * [Capítulo II: Regras gerais](#capítulo-ii-regras-gerais)
  * [Capítulo III: Instruções de IA](#capítulo-iii-instruções-de-ia)
  * [Capítulo IV: Exercício 00: Eeeee... ABRIU!](#capítulo-iv-exercício-00-eeeee-abriu)
  * [Capítulo V: Exercício 01: Serena, my love!](#capítulo-v-exercício-01-serena-my-love)
  * [Capítulo VI: Exercício 02: Trabalho repetitivo](#capítulo-vi-exercício-02-trabalho-repetitivo)
  * [Capítulo VII: Exercício 03: Agora está estranho!](#capítulo-vii-exercício-03-agora-está-estranho)
  * [Capítulo VIII: Entrega e Avaliação por Pares](#capítulo-viii-entrega-e-avaliação-por-pares)
* [Parte 2: C++ - Module 04: Subtype Polymorphism, Abstract Classes, and Interfaces (EN)](#parte-2-c---module-04-subtype-polymorphism-abstract-classes-and-interfaces)
  * [Chapter I: Introduction](#chapter-i-introduction)
  * [Chapter II: General rules](#chapter-ii-general-rules)
  * [Chapter III: AI Instructions](#chapter-iii-ai-instructions)
  * [Chapter IV: Exercise 00: Polymorphism](#chapter-iv-exercise-00-polymorphism)
  * [Chapter V: Exercise 01: I don't want to set the world on fire](#chapter-v-exercise-01-i-dont-want-to-set-the-world-on-fire)
  * [Chapter VI: Exercise 02: Abstract class](#chapter-vi-exercise-02-abstract-class)
  * [Chapter VII: Exercise 03: Interface & recap](#chapter-vii-exercise-03-interface--recap)
  * [Chapter VIII: Submission and Peer Evaluation](#chapter-viii-submission-and-peer-evaluation)

---

# Parte 1: C++ - Módulo 03: Herança

**Preâmbulo:** Este documento contém os exercícios do Módulo 03 dos módulos de C++.  
**Versão:** 8.0

## Capítulo I: Introdução

C++ é uma linguagem de programação de propósito geral criada por Bjarne Stroustrup como uma extensão da linguagem de programação C, ou "C com Classes" *(fonte: Wikipedia)*.

O objetivo destes módulos é introduzi-lo à Programação Orientada a Objetos.

Este será o ponto de partida da sua jornada em C++. Muitas linguagens são recomendadas para aprender OOP, mas decidimos escolher C++ porque é derivada da sua velha amiga C. Como esta é uma linguagem complexa, e para manter as coisas simples, o seu código estará em conformidade com o padrão **C++98**.

Estamos cientes de que o C++ moderno é muito diferente em muitos aspetos. Então, se você quer se tornar um desenvolvedor C++ proficiente, cabe a você ir mais longe após o 42 Common Core!

## Capítulo II: Regras gerais

### Compilação
* Compile seu código com `c++` e as flags `-Wall -Wextra -Werror`
* Seu código ainda deve compilar se você adicionar a flag `-std=c++98`

### Formatação e convenções de nomenclatura
* Os diretórios dos exercícios serão nomeados desta forma: `ex00`, `ex01`, ..., `exn`
* Nomeie seus arquivos, classes, funções, funções membro e atributos conforme exigido nas diretrizes.
* Escreva os nomes das classes no formato `UpperCamelCase`. Arquivos contendo código de classe sempre serão nomeados de acordo com o nome da classe. Por exemplo: `NomeDaClasse.hpp`/`NomeDaClasse.h`, `NomeDaClasse.cpp`, ou `NomeDaClasse.tpp`. Então, se você tiver um arquivo de cabeçalho contendo a definição de uma classe `"ParedeDeTijolo"` representando uma parede de tijolos, seu nome será `ParedeDeTijolo.hpp`.
* A menos que especificado de outra forma, cada mensagem de saída deve terminar com um caractere de nova linha e ser exibida na saída padrão.
* **Adeus Norminette!** Nenhum estilo de codificação é imposto nos módulos C++. Você pode seguir o seu favorito. Mas lembre-se que o código que seus avaliadores não conseguem entender é um código que eles não podem avaliar. Faça o seu melhor para escrever um código limpo e legível.

### Permitido/Proibido
Você não está mais programando em C. É hora de C++! Portanto:
* Você pode usar quase tudo da biblioteca padrão. Assim, em vez de se ater ao que você já conhece, seria inteligente usar as versões em C++ das funções C que você está acostumado o máximo possível.
* No entanto, você não pode usar nenhuma outra biblioteca externa. Isso significa que bibliotecas **C++11** (e formas derivadas) e **Boost** são proibidas. As seguintes funções também são proibidas: `*printf()`, `*alloc()` e `free()`. Se você usá-las, sua nota será **0** e pronto.
* Observe que, a menos que explicitamente indicado de outra forma, as palavras-chave `using namespace <ns_name>` e `friend` são proibidas. Caso contrário, sua nota será **-42**.
* Você só pode usar a STL nos Módulos 08 e 09. Isso significa: nenhum Contêiner (`vector`/`list`/`map`, e assim por diante) e nenhum Algoritmo (qualquer coisa que exija a inclusão do cabeçalho `<algorithm>`) até lá. Caso contrário, sua nota será **-42**.

### Alguns requisitos de design
* Vazamento de memória ocorre em C++ também. Quando você aloca memória (usando a palavra-chave `new`), você deve evitar vazamentos de memória.
* Do Módulo 02 ao Módulo 09, suas classes devem ser projetadas na **Forma Canônica Ortodoxa**, exceto quando explicitamente indicado de outra forma.
* Qualquer implementação de função colocada em um arquivo de cabeçalho (exceto para modelos de função) significa **0** para o exercício.
* Você deve ser capaz de usar cada um de seus cabeçalhos independentemente de outros. Portanto, eles devem incluir todas as dependências de que precisam. No entanto, você deve evitar o problema de inclusão dupla adicionando proteções de inclusão (*include guards*). Caso contrário, sua nota será **0**.

### Leia-me
* Você pode adicionar alguns arquivos adicionais se precisar (ou seja, para dividir seu código). Como essas atribuições não são verificadas por um programa, sinta-se à vontade para fazê-lo, desde que você entregue os arquivos obrigatórios.
* Às vezes, as diretrizes de um exercício parecem curtas, mas os exemplos podem mostrar requisitos que não estão explicitamente escritos nas instruções.
* Leia cada módulo completamente antes de começar! Sério, faça isso.
* Por Odin, por Thor! Use seu cérebro!!!

> **Notas:**
> * Em relação ao `Makefile` para projetos C++, as mesmas regras do C se aplicam (consulte o capítulo Norma sobre o Makefile).
> * Você terá que implementar muitas classes. Isso pode parecer tedioso, a menos que você seja capaz de criar scripts para seu editor de texto favorito.
> * Você tem uma certa liberdade para completar os exercícios. No entanto, siga as regras obrigatórias e não seja preguiçoso. Você perderia muitas informações úteis! Não hesite em ler sobre conceitos teóricos.

## Capítulo III: Instruções de IA

### Contexto
Este projeto foi desenvolvido para ajudá-lo a descobrir os blocos de construção fundamentais do seu treinamento em TIC.

Para ancorar adequadamente os conhecimentos e habilidades-chave, é essencial adotar uma abordagem criteriosa ao uso de ferramentas e suporte de IA.

A verdadeira aprendizagem fundamental exige um esforço intelectual genuíno — através de desafios, repetição e trocas de aprendizagem entre pares.

Para uma visão geral mais completa de nossa posição sobre a IA — como ferramenta de aprendizagem, como parte do currículo de TIC e como expectativa no mercado de trabalho — consulte as perguntas frequentes dedicadas na intranet.

### Mensagem principal
* Construa bases sólidas sem atalhos.
* Desenvolva verdadeiramente habilidades técnicas e de poder.
* Experimente a verdadeira aprendizagem entre pares, comece a aprender como aprender e resolver novos problemas.
* A jornada de aprendizagem é mais importante que o resultado.
* Aprenda sobre os riscos associados à IA e desenvolva práticas eficazes de controle e contramedidas para evitar armadilhas comuns.

### Regras para o aluno
* Você deve aplicar o raciocínio às suas tarefas atribuídas, especialmente antes de recorrer à IA.
* Você não deve pedir respostas diretas à IA.
* Você deve aprender sobre a abordagem global da 42 em relação à IA.

### Resultados da fase
Nesta fase fundamental, você obterá os seguintes resultados:
* Obter bases sólidas em tecnologia e codificação.
* Saber por que e como a IA pode ser perigosa durante esta fase.

### Comentários e exemplo
* Sim, sabemos que a IA existe — e sim, ela pode resolver seus projetos. Mas você está aqui para aprender, não para provar que a IA aprendeu. Não perca seu tempo (nem o nosso) apenas para demonstrar que a IA pode resolver o problema dado.
* Aprender na 42 não é sobre saber a resposta — é sobre desenvolver a capacidade de encontrar uma. A IA lhe dá a resposta diretamente, mas isso o impede de construir seu próprio raciocínio. E o raciocínio leva tempo, esforço e envolve falhas. O caminho para o sucesso não deve ser fácil.
* Lembre-se de que durante os exames, a IA não estará disponível — sem internet, sem smartphones, etc. Você perceberá rapidamente se confiou demais na IA em seu processo de aprendizagem.
* A aprendizagem entre pares o expõe a diferentes ideias e abordagens, melhorando suas habilidades interpessoais e sua capacidade de pensar de forma divergente. Isso é muito mais valioso do que apenas conversar com um bot. Então não seja tímido — converse, faça perguntas e aprenda juntos!
* Sim, a IA fará parte do currículo — tanto como ferramenta de aprendizagem quanto como um tópico em si. Você até terá a chance de construir seu próprio software de IA. Para saber mais sobre nossa abordagem crescente, consulte a documentação disponível na intranet.

> **✓ Boa prática:**  
> Estou travado em um novo conceito. Pergunto a alguém próximo como ele abordou isso. Conversamos por 10 minutos — e de repente, clica. Entendi.

> **✗ Má prática:**  
> Uso secretamente a IA, copio algum código que parece certo. Durante a avaliação entre pares, não consigo explicar nada. Eu falho. Durante o exame — sem IA — estou travado novamente. Eu falho.

## Capítulo IV: Exercício 00: Eeeee... ABRIU!

| Detalhe | Especificação |
| :--- | :--- |
| **Exercício** | 00: Eeeee... ABRIU! |
| **Pasta de entrega** | `ex00/` |
| **Arquivos para entregar** | `Makefile`, `main.cpp`, `ClapTrap.{h, hpp}`, `ClapTrap.cpp` |
| **Funções não permitidas** | Nenhuma |

Primeiro, você tem que implementar uma classe! Que original!

Ela será chamada `ClapTrap` e terá os seguintes atributos privados inicializados com os valores especificados entre parênteses:
* `Name`, que é passado como parâmetro para o construtor
* `Hit points` (`10`), representando a saúde do ClapTrap
* `Energy points` (`10`)
* `Attack damage` (`0`)

Adicione as seguintes funções membro públicas para que o ClapTrap se comporte de forma mais realista:
```cpp
void attack(const std::string& target);
void takeDamage(unsigned int amount);
void beRepaired(unsigned int amount);
```

Quando ClapTrap ataca, ele faz com que seu alvo perca `<attack damage>` pontos de vida. Quando ClapTrap se repara, ele recupera `<amount>` pontos de vida. Atacar e reparar custam **1 ponto de energia** cada. Claro, ClapTrap não pode fazer nada se não tiver pontos de vida ou energia sobrando. No entanto, como estes exercícios servem como uma introdução, as instâncias de `ClapTrap` não devem interagir diretamente umas com as outras, e os parâmetros não se referirão a outra instância de `ClapTrap`.

Em todas estas funções membro, você precisa imprimir uma mensagem para descrever o que acontece. Por exemplo, a função `attack()` pode exibir algo como *(claro, sem os colchetes angulares)*:

```text
ClapTrap <name> attacks <target>, causing <damage> points of damage!
```

Os construtores e o destrutor também devem exibir uma mensagem, para que seus avaliadores possam ver facilmente que eles foram chamados.

Implemente e entregue seus próprios testes para garantir que seu código funcione como esperado.

## Capítulo V: Exercício 01: Serena, my love!

| Detalhe | Especificação |
| :--- | :--- |
| **Exercício** | 01: Serena, my love! |
| **Pasta de entrega** | `ex01/` |
| **Arquivos para entregar** | Arquivos do exercício anterior + `ScavTrap.{h, hpp}`, `ScavTrap.cpp` |
| **Funções não permitidas** | Nenhuma |

Como você nunca pode ter ClapTraps suficientes, você agora criará um robô derivado.

Ele será chamado `ScavTrap` e herdará os construtores e destrutor de `ClapTrap`. No entanto, seus construtores, destrutor e `attack()` imprimirão mensagens diferentes. Afinal, os ClapTraps estão cientes de sua individualidade.

> Note que o encadeamento adequado de construção/destruição deve ser mostrado em seus testes. Quando um `ScavTrap` é criado, o programa começa construindo um `ClapTrap`. A destruição ocorre na ordem inversa. **Por quê?**

`ScavTrap` usará os atributos de `ClapTrap` (atualize `ClapTrap` de acordo) e deve inicializá-los para:
* `Name`, que é passado como parâmetro para o construtor
* `Hit points` (`100`), representando a saúde do ClapTrap
* `Energy points` (`50`)
* `Attack damage` (`20`)

`ScavTrap` também terá sua própria habilidade especial:
```cpp
void guardGate();
```
Esta função membro exibirá uma mensagem indicando que `ScavTrap` está agora no modo de porteiro.

Não se esqueça de adicionar mais testes ao seu programa.

## Capítulo VI: Exercício 02: Trabalho repetitivo

| Detalhe | Especificação |
| :--- | :--- |
| **Exercício** | 02: Trabalho repetitivo |
| **Pasta de entrega** | `ex02/` |
| **Arquivos para entregar** | Arquivos dos exercícios anteriores + `FragTrap.{h, hpp}`, `FragTrap.cpp` |
| **Funções não permitidas** | Nenhuma |

Fazer ClapTraps provavelmente está começando a te irritar.

Agora, implemente uma classe `FragTrap` que herda de `ClapTrap`. É muito semelhante ao `ScavTrap`. No entanto, suas mensagens de construção e destruição devem ser diferentes. O encadeamento adequado de construção/destruição deve ser mostrado em seus testes. Quando um `FragTrap` é criado, o programa começa construindo um `ClapTrap`. A destruição ocorre na ordem inversa.

O mesmo vale para os atributos, mas com valores diferentes desta vez:
* `Name`, que é passado como parâmetro para o construtor
* `Hit points` (`100`), representando a saúde do ClapTrap
* `Energy points` (`100`)
* `Attack damage` (`30`)

`FragTrap` também tem uma habilidade especial:
```cpp
void highFivesGuys(void);
```
Esta função membro exibe um pedido de *high-five* positivo na saída padrão.

Novamente, adicione mais testes ao seu programa.

## Capítulo VII: Exercício 03: Agora está estranho!

| Detalhe | Especificação |
| :--- | :--- |
| **Exercício** | 03: Agora está estranho! |
| **Pasta de entrega** | `ex03/` |
| **Arquivos para entregar** | Arquivos dos exercícios anteriores + `DiamondTrap.{h, hpp}`, `DiamondTrap.cpp` |
| **Funções não permitidas** | Nenhuma |

Neste exercício, você criará um monstro: um `ClapTrap` que é metade `FragTrap`, metade `ScavTrap`. Ele será chamado `DiamondTrap`, e herdará de ambos `FragTrap` **E** `ScavTrap`. Isso é tão arriscado!

A classe `DiamondTrap` terá um atributo privado chamado `name`. Este atributo deve ter exatamente o mesmo nome de variável que na classe base `ClapTrap` (sem se referir ao nome do robô).

Para ser mais claro, aqui estão dois exemplos:
* Se a variável de `ClapTrap` for `name`, dê à variável de `DiamondTrap` o nome `name`.
* Se a variável de `ClapTrap` for `_name`, dê à variável de `DiamondTrap` o nome `_name`.

Seus atributos e funções membro serão herdados de suas classes pai:
* `Name`, que é passado como um parâmetro para um construtor
* `ClapTrap::name` (parâmetro do construtor + sufixo `"_clap_name"`)
* `Hit points` (`FragTrap`)
* `Energy points` (`ScavTrap`)
* `Attack damage` (`FragTrap`)
* `attack()` (`ScavTrap`)

Além das funções especiais de ambas as classes pai, `DiamondTrap` terá sua própria habilidade especial:
```cpp
void whoAmI();
```
Esta função membro exibirá tanto seu nome quanto seu nome ClapTrap.

> Claro, a instância `ClapTrap` de `DiamondTrap` será criada uma vez, e apenas uma vez. Sim, há um truque.

Novamente, adicione mais testes ao seu programa.

> **Dica:** Você conhece os flags de compilador `-Wshadow` e `-Wno-shadow`?  
> **Nota:** Você pode passar neste módulo sem completar o exercício 03.

## Capítulo VIII: Entrega e Avaliação por Pares

Envie sua tarefa em seu repositório Git como de costume. Apenas o trabalho dentro de seu repositório será avaliado durante a defesa. Não hesite em verificar novamente os nomes de suas pastas e arquivos para garantir que eles estejam corretos.

Durante a avaliação, uma breve modificação do projeto pode ser ocasionalmente solicitada. Isso pode envolver uma pequena mudança de comportamento, algumas linhas de código para escrever ou reescrever, ou um recurso fácil de adicionar.

Embora esta etapa possa não ser aplicável a todos os projetos, você deve estar preparado para ela se for mencionada nas diretrizes de avaliação.

Esta etapa visa verificar sua compreensão real de uma parte específica do projeto. A modificação pode ser realizada em qualquer ambiente de desenvolvimento que você escolher (por exemplo, sua configuração usual), e deve ser viável em poucos minutos — a menos que um prazo específico seja definido como parte da avaliação.

Você pode, por exemplo, ser solicitado a fazer uma pequena atualização em uma função ou script, modificar uma exibição ou ajustar uma estrutura de dados para armazenar novas informações, etc.

Os detalhes (escopo, alvo, etc.) serão especificados nas diretrizes de avaliação e podem variar de uma avaliação para outra para o mesmo projeto.

`???????????? XXXXXXXXXX = $3$$cf36316f07f871b4f14926007c37d388`

---
---

# Parte 2: C++ - Module 04: Subtype Polymorphism, Abstract Classes, and Interfaces

**Summary:** This document contains the exercises for Module 04 of the C++ modules.  
**Version:** 12.0

## Chapter I: Introduction

C++ is a general-purpose programming language created by Bjarne Stroustrup as an extension of the C programming language, or "C with Classes" *(source: Wikipedia)*.

The goal of these modules is to introduce you to Object-Oriented Programming.

This will serve as the starting point of your C++ journey. Many languages are recommended for learning OOP, but we've chosen C++ since it's derived from your old friend C. Because C++ is a complex language, and to keep things simple, your code will comply with the **C++98** standard.

We are aware that modern C++ differs significantly in many aspects. Therefore, if you want to become a proficient C++ developer, it's up to you to continue your journey beyond the 42 Common Core!

## Chapter II: General rules

### Compiling
* Compile your code with `c++` and the flags `-Wall -Wextra -Werror`
* Your code should still compile if you add the flag `-std=c++98`

### Formatting and naming conventions
* The exercise directories will be named this way: `ex00`, `ex01`, ..., `exn`
* Name your files, classes, functions, member functions and attributes as required in the guidelines.
* Write class names in `UpperCamelCase` format. Files containing class code will always be named according to the class name. For instance: `ClassName.hpp`/`ClassName.h`, `ClassName.cpp`, or `ClassName.tpp`. Then, if you have a header file containing the definition of a class `"BrickWall"` standing for a brick wall, its name will be `BrickWall.hpp`.
* Unless specified otherwise, every output message must end with a newline character and be displayed to the standard output.
* **Goodbye Norminette!** No coding style is enforced in the C++ modules. You can follow your favorite one. But keep in mind that code your peer evaluators can't understand is code they can't grade. Do your best to write clean and readable code.

### Allowed/Forbidden
You are not coding in C anymore. Time to C++! Therefore:
* You are allowed to use almost everything from the standard library. Thus, instead of sticking to what you already know, it would be smart to use the C++-ish versions of the C functions you are used to as much as possible.
* However, you can't use any other external library. It means **C++11** (and derived forms) and **Boost** libraries are forbidden. The following functions are forbidden too: `*printf()`, `*alloc()` and `free()`. If you use them, your grade will be **0** and that's it.
* Note that unless explicitly stated otherwise, the `using namespace <ns_name>` and `friend` keywords are forbidden. Otherwise, your grade will be **-42**.
* You are allowed to use the STL only in Modules 08 and 09. That means: no Containers (`vector`/`list`/`map`, and so forth) and no Algorithms (anything that requires including the `<algorithm>` header) until then. Otherwise, your grade will be **-42**.

### A few design requirements
* Memory leakage occurs in C++ too. When you allocate memory (by using the `new` keyword), you must avoid memory leaks.
* From Module 02 to Module 09, your classes must be designed in the **Orthodox Canonical Form**, except when explicitly stated otherwise.
* Any function implementation put in a header file (except for function templates) means **0** to the exercise.
* You should be able to use each of your headers independently from others. Thus, they must include all the dependencies they need. However, you must avoid the problem of double inclusion by adding include guards. Otherwise, your grade will be **0**.

### Read me
* You can add some additional files if you need to (i.e., to split your code). As these assignments are not verified by a program, feel free to do so as long as you turn in the mandatory files.
* Sometimes, the guidelines of an exercise look short but the examples can show requirements that are not explicitly written in the instructions.
* Read each module completely before starting! Really, do it.
* By Odin, by Thor! Use your brain!!!

> **Notes:**
> * Regarding the `Makefile` for C++ projects, the same rules as in C apply (see the Norm chapter about the Makefile).
> * You will have to implement a lot of classes. This can seem tedious, unless you're able to script your favorite text editor.
> * You are given a certain amount of freedom to complete the exercises. However, follow the mandatory rules and don't be lazy. You would miss a lot of useful information! Do not hesitate to read about theoretical concepts.

## Chapter III: AI Instructions

### Context
This project is designed to help you discover the fundamental building blocks of your ICT training.

To properly anchor key knowledge and skills, it's essential to adopt a thoughtful approach to using AI tools and support.

True foundational learning requires genuine intellectual effort through challenge, repetition, and peer-learning exchanges.

For a more complete overview of our stance on AI — as a learning tool, as part of the ICT curriculum, and as an expectation in the job market — please refer to the dedicated FAQ on the intranet.

### Main message
* Build strong foundations without shortcuts.
* Really develop tech & power skills.
* Experience real peer-learning, start learning how to learn and solve new problems.
* The learning journey is more important than the result.
* Learn about the risks associated with AI, and develop effective control practices and countermeasures to avoid common pitfalls.

### Learner rules
* You should apply reasoning to your assigned tasks, especially before turning to AI.
* You should not ask for direct answers to the AI.
* You should learn about 42 global approach on AI.

### Phase outcomes
Within this foundational phase, you will get the following outcomes:
* Get proper tech and coding foundations.
* Know why and how AI can be dangerous during this phase.

### Comments and example
* Yes, we know AI exists — and yes, it can solve your projects. But you're here to learn, not to prove that AI has learned. Don't waste your time (or ours) just to demonstrate that AI can solve the given problem.
* Learning at 42 isn't about knowing the answer — it's about developing the ability to find one. AI gives you the answer directly, but that prevents you from building your own reasoning. And reasoning takes time, effort, and involves failure. The path to success is not supposed to be easy.
* Keep in mind that during exams, AI is not available — no internet, no smartphones, etc. You'll quickly realise if you've relied too heavily on AI in your learning process.
* Peer learning exposes you to different ideas and approaches, improving your interpersonal skills and your ability to think divergently. That's far more valuable than just chatting with a bot. So don't be shy — talk, ask questions, and learn together!
* Yes, AI will be part of the curriculum — both as a learning tool and as a topic in itself. You'll even have the chance to build your own AI software. In order to learn more about our crescendo approach you'll go through in the documentation available on the intranet.

> **✓ Good practice:**  
> I'm stuck on a new concept. I ask someone nearby how they approached it. We talk for 10 minutes — and suddenly it clicks. I get it.

> **✗ Bad practice:**  
> I secretly use AI, copy some code that looks right. During peer evaluation, I can't explain anything. I fail. During the exam — no AI — I'm stuck again. I fail.

## Chapter IV: Exercise 00: Polymorphism

| Detail | Specification |
| :--- | :--- |
| **Exercise** | 00: Polymorphism |
| **Turn-in directory** | `ex00/` |
| **Files to turn in** | `Makefile`, `main.cpp`, `*.cpp`, `*.{h, hpp}` |
| **Forbidden functions** | None |

For every exercise, you have to provide the most complete tests you can.

Constructors and destructors of each class must display specific messages. Don't use the same message for all classes.

Start by implementing a simple base class called `Animal`. It has one protected attribute:
* `std::string type;`

Implement a `Dog` class that inherits from `Animal`.  
Implement a `Cat` class that inherits from `Animal`.

These two derived classes must set their `type` field depending on their name. Then, the `Dog`'s type will be initialized to `"Dog"`, and the `Cat`'s type will be initialized to `"Cat"`.  
The type of the `Animal` class can be left empty or set to the value of your choice.

Every animal must be able to use the member function:
```cpp
makeSound()
```
It will print an appropriate sound (cats don't bark).

Running this code should print the specific sounds of the `Dog` and `Cat` classes, not the `Animal`'s.

```cpp
int main()
{
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound(); //will output the cat sound!
    j->makeSound();
    meta->makeSound();

    return 0;
}
```

To ensure you understood how it works, implement a `WrongCat` class that inherits from a `WrongAnimal` class. If you replace the `Animal` and the `Cat` by the wrong ones in the code above, the `WrongCat` should output the `WrongAnimal` sound.

Implement and turn in more tests than the ones given above.

## Chapter V: Exercise 01: I don't want to set the world on fire

| Detail | Specification |
| :--- | :--- |
| **Exercise** | 01: I don't want to set the world on fire |
| **Turn-in directory** | `ex01/` |
| **Files to turn in** | Files from previous exercise + `*.cpp`, `*.{h, hpp}` |
| **Forbidden functions** | None |

Constructors and destructors of each class must display specific messages.

Implement a `Brain` class. It contains an array of 100 `std::string` called `ideas`.  
This way, `Dog` and `Cat` will have a private `Brain*` attribute.  
Upon construction, `Dog` and `Cat` will create their `Brain` using `new Brain();`  
Upon destruction, `Dog` and `Cat` will delete their `Brain`.

In your `main` function, create and fill an array of `Animal` objects. Half of it will be `Dog` objects and the other half will be `Cat` objects. At the end of your program execution, loop over this array and delete every `Animal`. You must delete directly dogs and cats as `Animals`. The appropriate destructors must be called in the expected order.  
Don't forget to check for memory leaks.

A copy of a `Dog` or a `Cat` mustn't be shallow. Thus, you have to test that your copies are deep copies!

```cpp
int main()
{
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    delete j;//should not create a leak
    delete i;

    return 0;
}
```

Implement and turn in more tests than the ones given above.

## Chapter VI: Exercise 02: Abstract class

| Detail | Specification |
| :--- | :--- |
| **Exercise** | 02: Abstract class |
| **Turn-in directory** | `ex02/` |
| **Files to turn in** | Files from previous exercise + `*.cpp`, `*.{h, hpp}` |
| **Forbidden functions** | None |

Creating `Animal` objects doesn't make sense after all. It's true, they make no sound!

To avoid any possible mistakes, the default `Animal` class should not be instantiable.  
Fix the `Animal` class so that nobody can instantiate it. Everything should work as before.

If you want to, you can update the class name by adding an `A` prefix to `Animal`.

## Chapter VII: Exercise 03: Interface & recap

| Detail | Specification |
| :--- | :--- |
| **Exercise** | 03: Interface & recap |
| **Turn-in directory** | `ex03/` |
| **Files to turn in** | `Makefile`, `main.cpp`, `*.cpp`, `*.{h, hpp}` |
| **Forbidden functions** | None |

Interfaces don't exist in **C++98** (not even in **C++20**). However, pure abstract classes are commonly called interfaces. Thus, in this last exercise, let's try to implement interfaces in order to make sure you understand this module.

Complete the definition of the following `AMateria` class and implement the necessary member functions.

```cpp
class AMateria
{
protected:
    [...]
public:
    AMateria(std::string const & type);
    [...]
    std::string const & getType() const; //Returns the materia type
    virtual AMateria* clone() const = 0;
    virtual void use(ICharacter& target);
};
```

Implement the concrete classes for Materias: `Ice` and `Cure`. Use their names in lowercase (`"ice"` for `Ice`, `"cure"` for `Cure`) to set their types. Of course, their member function `clone()` will return a new instance of the same type (i.e., if you clone an `Ice` Materia, you will get a new `Ice` Materia).

The `use(ICharacter&)` member function will display:
* `Ice`: `"* shoots an ice bolt at <name> *"`
* `Cure`: `"* heals <name>'s wounds *"`

`<name>` is the name of the `Character` passed as a parameter. Don't print the angle brackets (`<` and `>`).

> **Note:** While assigning a Materia to another, copying the type doesn't make sense.

Write the concrete class `Character` which will implement the following interface:

```cpp
class ICharacter
{
public:
    virtual ~ICharacter() {}
    virtual std::string const & getName() const = 0;
    virtual void equip(AMateria* m) = 0;
    virtual void unequip(int idx) = 0;
    virtual void use(int idx, ICharacter& target) = 0;
};
```

The `Character` possesses an inventory of 4 slots, which means at most 4 Materias. The inventory is empty upon construction. They equip the Materias in the first empty slot they find, in the following order: from slot 0 to slot 3. If they try to add a Materia to a full inventory, or use/unequip a non-existent Materia, nothing should happen (but bugs are still forbidden). The `unequip()` member function must **NOT** delete the Materia!

> **Note:** Handle the Materias your character leaves on the floor as you like. Save the addresses before calling `unequip()`, or anything else, but don't forget that you have to avoid memory leaks.

The `use(int, ICharacter&)` member function will have to use the Materia at the `slot[idx]`, and pass the target parameter to the `AMateria::use` function.

> **Important:** Your character's inventory will be able to support any type of `AMateria`.

Your `Character` must have a constructor taking its name as a parameter. Any copy (using copy constructor or copy assignment operator) of a `Character` must be deep. During copy, the Materias of a `Character` must be deleted before the new ones are added to their inventory. Of course, the Materias must be deleted when a `Character` is destroyed.

Write the concrete class `MateriaSource` which will implement the following interface:

```cpp
class IMateriaSource
{
public:
    virtual ~IMateriaSource() {}
    virtual void learnMateria(AMateria*) = 0;
    virtual AMateria* createMateria(std::string const & type) = 0;
};
```

* `learnMateria(AMateria*)`  
  Copies the Materia passed as a parameter and stores it in memory so it can be cloned later. Like the `Character`, the `MateriaSource` can know at most 4 Materias. They are not necessarily unique.
* `createMateria(std::string const &)`  
  Returns a new Materia. The latter is a copy of the Materia previously learned by the `MateriaSource` whose type equals the one passed as parameter. Returns `0` if the type is unknown.

In a nutshell, your `MateriaSource` must be able to learn "templates" of Materias to create them when needed. Then, you will be able to generate a new Materia using just a string that identifies its type.

Running this code:

```cpp
int main()
{
    IMateriaSource* src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());

    ICharacter* me = new Character("me");

    AMateria* tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);

    ICharacter* bob = new Character("bob");

    me->use(0, *bob);
    me->use(1, *bob);

    delete bob;
    delete me;
    delete src;

    return 0;
}
```

Should output:

```text
$> clang++ -W -Wall -Werror *.cpp
$> ./a.out | cat -e
* shoots an ice bolt at bob *$
* heals bob's wounds *$
```

As usual, implement and turn in more tests than the ones given above.

> **Note:** You can pass this module without doing exercise 03.

## Chapter VIII: Submission and Peer Evaluation

Submit your assignment in your Git repository as usual. Only the work inside your repository will be evaluated during the defense. Don't hesitate to double-check the names of your folders and files to ensure they are correct.

During the evaluation, a brief modification of the project may occasionally be requested. This could involve a minor behavior change, a few lines of code to write or rewrite, or an easy-to-add feature.

While this step may not be applicable to every project, you must be prepared for it if it is mentioned in the evaluation guidelines.

This step is meant to verify your actual understanding of a specific part of the project. The modification can be performed in any development environment you choose (e.g., your usual setup), and it should be feasible within a few minutes — unless a specific timeframe is defined as part of the evaluation.

You can, for example, be asked to make a small update to a function or script, modify a display, or adjust a data structure to store new information, etc.

The details (escopo, target, etc.) will be specified in the evaluation guidelines and may vary from one evaluation to another for the same project.

`???????????? XXXXXXXXXX = $3$$6b616b91536363971573e58914295d42`