//Nível Mestre
#include <stdio.h>

// logo acima está a inclusão de biblioteca

int main() {

 //variáveis da carta 1

  char estado1[20];
  char cidade1[20];
  char codigo1[4];
  unsigned long int população1;
  int turismo1;
  float area1;
  float PIB1;
  float PIBPERCAPTA1;
  float densidadepopulacional1;
  float SuperPoder1;
  
  

 //variáveis da carta 2

  char estado2[20];
  char cidade2[20];
  char codigo2[4];
  unsigned long int população2;
  int turismo2;
  float area2;
  float PIB2;
  float PIBPERCAPTA2;
  float densidadepopulacional2;
  float SuperPoder2;
 

//Entrada e saída da carta 1


  printf("Cadastro da carta 1\n");
  printf("Digite o Estado (A-H):\n");
  scanf("%s", estado1);
  printf("Digite o codigo do Estado(letra do estado seguido de um número de 01 a 04):\n");
  scanf("%s",codigo1);
  printf("Digite o nome da cidade:\n");
  scanf("%s", cidade1);
  printf("Digite a quantidade de habitantes:\n");
  scanf("%lu", &população1);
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
    scanf("%lu", &população2);
    printf("Digite a área da cidade:\n");
    scanf("%f", &area2);
    printf("Digite o PIB da cidade:\n");
    scanf("%f", &PIB2);
    printf("Digite o numero de pontos turisticos:\n");
    scanf("%d", &turismo2);

 
    
  //Cálculo do PIB percapta da carta 1 e 2 


       PIBPERCAPTA1 = (float) PIB1 / população1;
       PIBPERCAPTA2 = (float) PIB2 / população2;



  //Cálculo da densidade populacional da carta 1 e 2



       densidadepopulacional1 = (float) população1 / area1;
       densidadepopulacional2 = (float) população2 / area2;


 
   //Cálculo do Super Poder carta 1 e 2



       SuperPoder1 = (float) população1 + area1 + PIB1 + turismo1 + PIBPERCAPTA1 + (1/densidadepopulacional1);
       SuperPoder2 = (float) população2 + area2 + PIB2 + turismo2 + PIBPERCAPTA2 + (1/densidadepopulacional2);
       


//Exibição da carta 1 para o usuário


   printf("  Carta 1\n  ");
   printf("Código:%s%s\n",estado1,codigo1);
   printf("Cidade:%s\n",cidade1);
   printf("Populção Total:%d habitantes\n",população1);
   printf("Área:%.2f Km²\n",area1);
   printf("PIB:%.2f Bilhões de reais\n",PIB1);
   printf("Número de pontos turísticos:%d\n",turismo1);
   printf("O PIB per capita de %s é de:R$%.2f\n", cidade1, PIBPERCAPTA1);
   printf("A densidade populacional de %s é de %.2f hab/km²\n",cidade1, densidadepopulacional1);
   printf("O Super Poder da carta 1 é :%.2f\n", SuperPoder1);


//Exibição da carta 2 para o usuário   


   printf("  Carta 2\n  ");
   printf("Código:%s%s\n",estado2,codigo2);
   printf("Cidade:%s\n",cidade2);
   printf("Populção Total:%d habitantes\n",população2);
   printf("Área:%.2f Km²\n",area2);
   printf("PIB:%.2f Bilhões de reais\n",PIB2);
   printf("Número de pontos turísticos:%d\n",turismo2);
   printf("O PIB per capita de %s é de:R$%.2f\n", cidade2, PIBPERCAPTA2);
   printf("A densidade populacional de %s é de %.2f hab/km²\n",cidade2, densidadepopulacional2);
   printf("O Super Poder da carta 2 é :%.2f\n", SuperPoder2);




//Exibição do resultado da comparação


printf("     Se o resultado for '1' a Carta 1 venceu, se for '0' a Carta 2 venceu\n");
printf("População:%d\n", população1 > população2);
printf("Área:%d\n", area1 > area2);
printf("PIB:%d\n", PIB1 > PIB2);
printf("Pontos turísticos:%d\n", turismo1 > turismo2);
printf("Densidade populacional:%d\n", densidadepopulacional1 < densidadepopulacional2);
printf("PIB per Capita:%d\n", PIBPERCAPTA1 > PIBPERCAPTA2);
printf("Super Poder:%d", SuperPoder1 > SuperPoder2);



   
  
   
//finalizo com return 0;

 return 0;
}

