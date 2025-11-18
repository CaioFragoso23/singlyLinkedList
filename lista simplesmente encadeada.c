#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

// Trabalho realizando as operações de uma Lista Simplesmente Encadeada

/************************************************************************************************************
  DECLARAÇÕES DE ESTRUTURAS
*************************************************************************************************************/
/*
Para uma lista, é necessário cada item ter um dado e um Nó que se refere ao próximo item da lista
Como é uma lista Simplesmente encadeada, então possui apenas o nó para o próximo item da lista
*/

typedef struct Node
{
  int dado;             // Dado do item da lista
  struct Node *proximo; // Nó que aponta para próximo item da lista

} Node;

/************************************************************************************************************
  DECLARAÇÕES DE FUNÇÕES
*************************************************************************************************************/

int menuDeSelecao(); // Permite ao usuário selecionar a atividade desejada
// Insere
int menuDeInsercao();                                       // Permite Escolha para inserção no inicio ou em uma posição específica da lista
int incluirElemento(Node **inicio, int tamanhoLista);       // Permite a inclusão do Elemento dentro da Lista (no início)
int incluirEntreElementos(Node **inicio, int tamanhoLista); // Permie a inclusão do Elemento em outra posição da Lista

// Visualiza
void consultaElemento(Node **inicio, int tamanhoLista); // Consulta Elemento na posição desejada
void listaElementos(Node *inicio);                      // Lista todos os elementos da lista

// Altera
void alteraçãoElemento(Node **inicio, int tamanhoLista); // Altera o dado de um Item já existente

// Deletas
int remoçãoElemento(Node **inicio, int tamanhoLista); // Remove um item já existente da lista
void removeLista(Node *inicio);                       // Deleta todos os itens existentes na lista

/************************************************************************************************************
  LÓGICA DO PROGRAMA
*************************************************************************************************************/

int main()
{
  // Permitindo acentos para deixar linguagem mais legível para o usuário
  setlocale(LC_ALL, "Portuguese");

  /*
  Primeiro item da lista não possui ponteiro apontado para ele, por ser o primeiro
  */
  Node *inicio = NULL;

  int opcao;             // Opção do usuário (Inserir, Consultar, Alterar e Remover)
  int tamanhoLista = 0;  // Variável que armazena o tamanho da lista para melhor visualização
  int opcaoInsercao = 0; // Opção de Inserção (Inserir no início ou em outra parte da Lista)

  do
  {
    opcao = menuDeSelecao();

    switch (opcao)
    {
    case 1:
      // Função de Inserção

      opcaoInsercao = menuDeInsercao();
      if (opcaoInsercao == 1)
      {
        tamanhoLista = incluirElemento(&inicio, tamanhoLista);
      }
      else if (opcaoInsercao == 2)
      {
        tamanhoLista = incluirEntreElementos(&inicio, tamanhoLista);
      }

      printf("Tamanho da Lista: %d\n", tamanhoLista);
      break;
    case 2:
      // Função para Listar Elementos
      listaElementos(inicio);
      break;
    case 3:
      // Função para Consultar elemento
      consultaElemento(&inicio, tamanhoLista);
      break;
    case 4:
      // Função para Alterar um Elemento existente
      alteraçãoElemento(&inicio, tamanhoLista);
      break;
    case 5:
      // Função para Remover um Elemento existente
      tamanhoLista = remoçãoElemento(&inicio, tamanhoLista);
      break;
    case 0:
      printf("Saindo e liberando a memoria \n");
      break;

    default:
      printf("Opção Inválida\n");
      break;
    }
    printf("\n");
  } while (opcao != 0);
  return 0;
};

int menuDeSelecao() // Permite ao usuário selecionar a atividade desejada
{
  int opcaoEscolhida;
  // Visualização Inicial
  printf("================RENALF==MEGA==DATA=================\n");
  printf("Inserir número de acordo com ação \n\n");
  printf("1. Inserir um dado na Lista\n");
  printf("2. Listar todos os elementos\n");
  printf("3. Consultar um elemento\n");
  printf("4. Alterar elemento\n");
  printf("5. Remover elemento\n");
  printf("0. Sair\n");
  printf("====================================================\n");

  // Insere opção
  printf("Insira o número da ação desejada: ");
  scanf("%d", &opcaoEscolhida);

  return opcaoEscolhida;
}

/************************************************************************************************************
  INSERT
*************************************************************************************************************/

int incluirElemento(Node **inicio, int tamanhoLista)
{
  // Inserir Elemento no início da lista

  // Declara novo ponteiro do nó
  Node *novoNodo = (Node *)malloc(sizeof(Node));

  // Usuário insere novo valor do elemento
  printf("Digite o valor do novo elemento: \n");
  scanf("%d", &novoNodo->dado);

  // Atribui o ponteiro do nó do elemento que já existia na lista
  novoNodo->proximo = *inicio;

  // Agora o novo Nodo é o primeiro item da Lista
  *inicio = novoNodo;

  // Mostra ao usuário que a inserção foi feita com sucesso;
  printf("Elemento %d inserido com sucesso!", novoNodo->dado);
  return tamanhoLista + 1;
};

int incluirEntreElementos(Node **inicio, int tamanhoLista)
{
  // Inserir Elemento em qualquer posição da lista

  // Variável do Nodo temporário
  Node *temp = *inicio;
  // Declara novo ponteiro do nó
  Node *novoNodo = (Node *)malloc(sizeof(Node));

  // Variável que armazenam posição definida pelo usuário
  int posicaoInsercao;

  // Usuário insere novo valor do elemento
  printf("Digite o valor do novo elemento: \n");
  scanf("%d", &novoNodo->dado);

  // Usuário insere a posição
  printf("Digite a posição em que deseja inserir o novo elemento: \n");
  scanf("%d", &posicaoInsercao);

  // Loop para chegar na posição escolhida pelo usuário
  for (int i = 1; i < posicaoInsercao; i++)
  {
    temp = temp->proximo;
  };

  // Definindo o Nodo que vem depois dele
  novoNodo->proximo = temp->proximo;
  // Definindo o Nodo que vem antes dele
  temp->proximo = novoNodo;

  printf("Elemento %d inserido com sucesso!", novoNodo->dado);
  // Sinaliza aumento do tamanho da lista
  return tamanhoLista + 1;
};

int menuDeInsercao()
{
  int opcao;
  // Visualização inicial
  printf("====================================================\n");
  printf("Formas de Inserção: \n");
  printf("1. Inserir no início da lista \n");
  printf("2. Inserir em outro ponto da lista \n");
  printf("====================================================\n");
  printf("Insira o número da ação desejada: ");
  scanf("%d", &opcao);

  /*
  Lógica simples de retorno para implementar a lógica no programa principal sem repassar muitos parâmetros
  de forma redundante
  */

  switch (opcao)
  {
  case 1:
    return 1;
    break;
  case 2:
    return 2;
    break;
  default:
    break;
  }
  return 0;
};

/************************************************************************************************************
  VISUALIZA
*************************************************************************************************************/
void listaElementos(Node *inicio)
{
  // Endereça o Nodo de inicio
  // Iremos percorrê-lo e verificar todos os elementos a partir dele
  Node *temp = inicio;

  // Se estiver vazio, sem necessidade de continuar a função
  if (temp == NULL)
  {
    printf("Lista Vazia\n");
    return;
  };

  // Se estiver preenchido, desenha os nodos até chegar no endereço NULL (cabeça da lista)
  while (temp != NULL)
  {
    printf("[%d] ->", temp->dado);

    temp = temp->proximo;
  };
  // Por último, põe o NULL, declarando o fim da lista
  printf("NULL\n");
}

void consultaElemento(Node **inicio, int tamanhoLista)
{
  // Declarando posicao colocada pelo usuario e condition para finalizar o while
  int posicao, condition = 0;
  // Declarando o ponteiro de inicio para consulta
  Node *nodeConsulta = *inicio;

  // Mantenha a seleção sendo executada até o usuário selectionar um dado desejado
  do
  {
    printf("Seleciona a posição do elemento que deseja consultar");
    printf("Tamanho da Lista: %d\n", tamanhoLista);
    printf("Posição: ");
    scanf("%d", &posicao);

    if (posicao <= 0 || posicao > tamanhoLista)
    {
      printf("Posição Inválida\n");
      condition = 1;
    };
    for (int i = 1; i < posicao; i++)
    {
      nodeConsulta = nodeConsulta->proximo;
    };

    printf("Encontrou o dado %d na posição %d\n", nodeConsulta->dado, posicao);
    condition = 1;
  } while (condition == 0);
}

/************************************************************************************************************
  ALTERA
*************************************************************************************************************/

void alteraçãoElemento(Node **inicio, int tamanhoLista)
{
  int posicao, condition = 0;
  Node *nodeAltera = *inicio;
  // DO com While que não permite o usuário colocar posições inválidas
  do
  {
    printf("Selecione a posição do elemento que deseja alterar\n");
    printf("Tamanho da Lista: %d\n", tamanhoLista);
    printf("Posição: ");
    scanf("%d", &posicao);

    if (posicao <= 0 || posicao > tamanhoLista)
    {
      printf("Posição Inválida\n");
      condition = 1;
    };
    for (int i = 1; i < posicao; i++)
    {
      nodeAltera = nodeAltera->proximo;
    };

    printf("Dado %d na posicao %d", nodeAltera->dado, posicao);
    printf("Deseja alterar para que dado? \n");
    printf("Novo dado: ");
    scanf("%d", &nodeAltera->dado);
    condition = 1;

    printf("Dado alterado com sucesso\n");

  } while (condition == 0);
};

/************************************************************************************************************
  REMOVE
*************************************************************************************************************/

int remoçãoElemento(Node **inicio, int tamanhoLista)
{
  int posicao, condition = 0;
  Node *nodeDel = *inicio;
  Node *nodeAnt = NULL;

  do
  {
    printf("Escolha a posição do elemento a ser removido \n");
    printf("Tamanho da Lista: %d\n", tamanhoLista);
    printf("Posição: ");
    scanf("%d", &posicao);

    if (posicao <= 0 || posicao > tamanhoLista)
    {
      printf("Posição Inválida\n");
      condition = 1;
    };

    for (int i = 1; i < posicao; i++)
    {
      nodeAnt = nodeDel;
      nodeDel = nodeDel->proximo;
    }

    nodeAnt->proximo = nodeDel->proximo;
    free(nodeDel);
    condition = 1;
    return tamanhoLista - 1;
  } while (condition == 0);
}