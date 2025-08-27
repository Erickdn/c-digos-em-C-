c

/*#include <stdio.h>

int main() {
  int matriz[2][2];

printf("Digite os elementos da matriz 2x2:\n");
  for(int i=0; i<2; i++){
   for(int j=0; j<2; j++){
scanf("%d", &matriz[i][j]);
}
}

printf("Matriz 2x2:\n");
  for(int i=0; i<2; i++){
     for(int j=0; j<2; j++){
printf("%d ", matriz[i][j]);
}
printf("\n");
}

return 0;
}*/


// 64.c

/*#include <stdio.h>

int main() {
    int matriz[3][3];

 printf("Digite os números da matriz 3x3:\n");
 for(int i=0; i<3; i++){
    for(int j=0; j<3; j++){
 scanf("%d", &matriz[i][j]);
  }
  }

  printf("valor da diagonal principal: ");
   for(int i=0; i<3; i++){
        printf("%d ", matriz[i][i]);
    }

    return 0; }*/


// 65.c

/*#include <stdio.h>

int main() {
  int matriz[2][3], soma = 0;

printf("Digite os números da matriz 2x3:\n");
  for(int i=0; i<2; i++){
    for(int j=0; j<3; j++){
scanf("%d", &matriz[i][j]);
 soma += matriz[i][j];
}
}

printf("Soma dos elementos = %d\n", soma);

return 0;
}*/


//66.c

/*#include <stdio.h>

int main() {
  int matriz[3][3], maior;

printf("Digite os números da matriz 3x3:\n");
  for(int i=0; i<3; i++){
    for(int j=0; j<3; j++){
 scanf("%d", &matriz[i][j]);
}
}

maior = matriz[0][0];
  for(int i=0; i<3; i++){
    for(int j=0; j<3; j++){
if(matriz[i][j] > maior){
maior = matriz[i][j];
}
}
}

printf("Maior valor = %d\n", maior);

return 0;
}*/

//67.c 

/*#include <stdio.h>

int main() {
  int matriz[3][2], pares = 0;

printf("Digite os números da matriz 3x2:\n");
  for(int i=0; i<3; i++){
    for(int j=0; j<2; j++){
scanf("%d", &matriz[i][j]);
  if(matriz[i][j] % 2 == 0){
    pares++;
}
}
}
 
  printf("Quantidade de numeros pares = %d\n", pares);

return 0;
}*/






// 63.c

/*#include <stdio.h>

int main() {
  int matriz[2][2];

printf("Digite os elementos da matriz 2x2:\n");
  for(int i=0; i<2; i++){
   for(int j=0; j<2; j++){
scanf("%d", &matriz[i][j]);
}
}

printf("Matriz 2x2:\n");
  for(int i=0; i<2; i++){
     for(int j=0; j<2; j++){
printf("%d ", matriz[i][j]);
}
printf("\n");
}

return 0;
}*/




// 64.c

/*#include <stdio.h>

int main() {
    int matriz[3][3];

 printf("Digite os números da matriz 3x3:\n");
 for(int i=0; i<3; i++){
    for(int j=0; j<3; j++){
 scanf("%d", &matriz[i][j]);
  }
  }

  printf("valor da diagonal principal: ");
   for(int i=0; i<3; i++){
        printf("%d ", matriz[i][i]);
    }

    return 0; }*/

// 65.c

/*#include <stdio.h>

int main() {
  int matriz[2][3], soma = 0;

printf("Digite os números da matriz 2x3:\n");
  for(int i=0; i<2; i++){
    for(int j=0; j<3; j++){
scanf("%d", &matriz[i][j]);
 soma += matriz[i][j];
}
}

printf("Soma dos elementos = %d\n", soma);

return 0;
}*/


//66.c

/*#include <stdio.h>

int main() {
  int matriz[3][3], maior;

printf("Digite os números da matriz 3x3:\n");
  for(int i=0; i<3; i++){
    for(int j=0; j<3; j++){
 scanf("%d", &matriz[i][j]);
}
}

maior = matriz[0][0];
  for(int i=0; i<3; i++){
    for(int j=0; j<3; j++){
if(matriz[i][j] > maior){
maior = matriz[i][j];
}
}
}

printf("Maior valor = %d\n", maior);

return 0;
}*/


//67.c 

/*#include <stdio.h>

int main() {
  int matriz[3][2], pares = 0;

printf("Digite os números da matriz 3x2:\n");
  for(int i=0; i<3; i++){
    for(int j=0; j<2; j++){
scanf("%d", &matriz[i][j]);
  if(matriz[i][j] % 2 == 0){
    pares++;
}
}
}
 
  printf("Quantidade de numeros pares = %d\n", pares);

return 0;
}*/


// 68.c

#include <stdio.h>

int main() {
    int matriz[2][2], temp;

    printf("Digite os elementos da matriz 2x2:\n");
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    // Troca da primeira linha com a segunda
    for(int j=0; j<2; j++){
        temp = matriz[0][j];
        matriz[0][j] = matriz[1][j];
        matriz[1][j] = temp;
    }

    printf("Matriz apos trocar as linhas:\n");
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}

// 69.c


#include <stdio.h>

int main() {
    int matriz[2][3];

    printf("Digite os elementos da matriz 2x3:\n");
    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("Matriz 2x3:\n");
    for(int i=0; i<2; i++){
        for(int j=0; j<3; j++){
            printf("%d\t", matriz[i][j]); // tabulação
        }
        printf("\n");
    }

    return 0;
}



// 70.c 
#include <stdio.h>

int main() {
    int matriz[3][3];

    printf("Digite os elementos da matriz 3x3:\n");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            scanf("%d", &matriz[i][j]);
        }
    }

    for(int i=0; i<3; i++){
        int soma = 0;
        for(int j=0; j<3; j++){
            soma += matriz[i][j];
        }
        printf("Soma da linha %d = %d\n", i+1, soma);
    }

    return 0;
}







