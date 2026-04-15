//Nivel novato
#include <stdio.h>
// logo acima está a inclusão de biblioteca

int main() {
 //variáveis da carta 1
  char estado1[20];
  char cidade1[20];
  char codigo1[4];
  int população1;
  int turismo1;
  float area1;
  float PIB1;

 //variáveis da carta 2

  char estado2[20];
  char cidade2[20];
  char codigo2[4];
  int população2;
  int turismo2;
  float area2;
  float PIB2;

//Entrada e saída da carta 1

  printf("Cadastro da carta 1\n");
  printf("Digite o Estado (A-H):\n");
  scanf("%s", estado1);
  printf("Digite o código do Estado(letra do estado seguido de um número de 01 a 04):\n");
  scanf("%s",codigo1);
  printf("Digite o nome da cidade:\n");
  scanf("%s", cidade1);
  printf("Digite a quantidade de habitantes:\n");
  scanf("%d", &população1);
  printf("Digite a área da cidade:\n");
  scanf("%f", &area1);
  printf("Digite o PIB da cidade:\n");
  scanf("%f", &PIB1);
  printf("Digite o numero de pontos turisticos:\n");
  scanf("%d", &turismo1);

  //Entrada e saída da carta 2
   
    printf("Cadastro da carta 2\n");
    printf("Digite o Estado (A-H):\n");
    scanf("%s", estado2);
    printf("Digite o código do Estado(letra do estado seguido de um número de 01 a 04):\n");
    scanf("%s",codigo2);
    printf("Digite o nome da cidade:\n");
    scanf("%s", cidade2);
    printf("Digite a quantidade de habitantes:\n");
    scanf("%d", &população2);
    printf("Digite a área da cidade:\n");
    scanf("%f", &area2);
    printf("Digite o PIB da cidade:\n");
    scanf("%f", &PIB2);
    printf("Digite o numero de pontos turisticos:\n");
    scanf("%d", &turismo2);

//Exibição da carta 1 para o usuário

   printf("  Carta 1\n  ");
   printf("Código:%s%s\n",estado1,codigo1);
   printf("Cidade:%s\n",cidade1);
   printf("Populção Total:%d habitantes\n",população1);
   printf("Área:%.2f Km²\n",area1);
   printf("PIB:%.2f Bilhões de reais\n",PIB1);
   printf("Número de pontos turísticos:%d\n",turismo1);

//Exibição da carta 2 para o usuário   

   printf("  Carta 2\n  ");
   printf("Código:%s%s\n",estado2,codigo2);
   printf("Cidade:%s\n",cidade2);
   printf("Populção Total:%d habitantes\n",população2);
   printf("Área:%.2f Km²\n",area2);
   printf("PIB:%.2f Bilhões de reais\n",PIB2);
   printf("Número de pontos turísticos:%d",turismo2);

   //finalizo com return 0;

 return 0;
}
