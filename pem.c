#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct aluno {
    char nome[50];
    int notas[5];

} typedef aluno;

struct itemAluno{
    aluno alunos;
} typedef itemAluno;

int contarAlunosAcimaNota(itemAluno Aluno[], int n, int disciplina, int notaMinima){
    if(n == 0){
        return Aluno[0].alunos.notas[disciplina] >= notaMinima ? 1 : 0 ;
    }
    if(Aluno[n-1].alunos.notas[disciplina] > notaMinima){
        return 1 + contarAlunosAcimaNota(Aluno, n - 1, disciplina, notaMinima);
    } else {
        return contarAlunosAcimaNota(Aluno, n - 1, disciplina, notaMinima);
    }

}

float calcularMediaAluno(itemAluno aluno, int n){
    int soma = 0;
    for(int i = 0; i < n; i++){
        soma+= aluno.alunos.notas[i];
    }
    return (float)soma/n;
}

char* alunoMelhorMedia(itemAluno Aluno[], int n, int num_disciplinas){
    int aux = 0 ;
    if(n == 0){
        return NULL;
    }
    if(n == 1){
        return Aluno[0].alunos.nome;
    }

    float melhorMediaUltimo = calcularMediaAluno(Aluno[n-1],5);
    char* alunoMelhorMedia = alunoMelhorMedia(Aluno, n - 1);



    // if(melhorMediaUltimo > alunoMelhorMediaAnterior){
    //     return Aluno[n-1].alunos.nome;
    // } else {
    //     return alunoMelhorMedia(Aluno, n - 1);
    // }
   


    
}



// int mediaAlunoDisciplina(itemAluno Aluno [], int n, int disciplina){
//     if(n == 0){
//         return Aluno[0].alunos.notas[disciplina];
//     }
//     int notaAtual = Aluno[n-1].alunos.notas[disciplina];
//     int proximaNota = mediaAlunoDisciplina(Aluno, n - 1, disciplina);
//     return (notaAtual + proximaNota) / n;
// }

// void notaGeralAlunos(itemAluno Aluno [], int n){
//     int soma = 0 ;
//     int media;
//     for(int i = 0; i < n ;i++){
//         soma += Aluno[i].alunos.notas[i];

//     } 
//     media = soma / n;
//     printf("A média geral dos alunos é: %d\n", media);

// }

// void notaMediaAlunoDisc(itemAluno Aluno [], int n, int disciplina){
//     int soma = 0 ;
//     int media;
//     for(int i = 0; i < n ;i++){
//         soma += Aluno[i].alunos.notas[disciplina];

//     } 
//     media = soma / n;
//     printf("A média geral do aluno na disciplina %d é: %d\n",disciplina, media);

// }

// void reprovaAluno(itemAluno Aluno [], int n, int disciplina){
//     int soma = 0 ;
//     int media;
//     for(int i = 0; i < n ;i++){
//         soma += Aluno[i].alunos.notas[disciplina];

//     } 
    
//     media = soma / n;
//     if(media < 6){
//         printf("O aluno foi reprovado na disciplina %d com média: %d\n", disciplina, media);
//     } else {
//         printf("O aluno foi aprovado na disciplina %d com média: %d\n", disciplina, media);
//     }

// }

// int reprovaAlunoRecursivo(itemAluno Aluno[], int n, int disciplina){
//     if( n == 0){
//         return 0;
//     }
//     int notaAtual = Aluno[n-1].alunos.notas[disciplina];
//     int proximaNota = reprovaAlunoRecursivo(Aluno, n - 1, disciplina);
//     int media = (notaAtual + proximaNota) / n;
//     if(media < 6){
//         printf("O aluno foi reprovado na disciplina %d com média: %d\n", disciplina, media);
//         return 1; // Indica reprovação
//     } else {
//         printf("O aluno foi aprovado na disciplina %d com média: %d\n", disciplina, media);
//         return 0; // Indica aprovação
//     }
// }

// int procuraAluno(itemAluno Aluno[], int n, const char* nome){
//     if(n == 0) {
//         return -1;

//     }
//     if(strcmp(Aluno[n-1].alunos.nome, nome) == 0){
//         return n - 1;
//     }
//     return procuraAluno(Aluno, n - 1, nome);
// }

// int excluirAluno(itemAluno Aluno[], int n, const char* nome){
//     int aluno_procurado = procuraAluno(Aluno, n, nome);
//     if(aluno_procurado == -1){
//         printf("Aluno %s não encontrado.\n", nome);
//         return n;
//     }
//     if(aluno_procurado == n - 1){
//         printf("Aluno %s excluído com sucesso.\n", Aluno[aluno_procurado].alunos.nome);
//         return n - 1; 
//     }
//     return excluirAluno(Aluno, n-1, nome);
    
// }




/// achar a media de uma disciplina de alunos, achar media de um aluno numa disciplina e achar a maior nota de uma disciplina

// struct aluno {
//     char nome[50];
//     int notas[5];

// } typedef aluno;

// struct itemAluno{
//     aluno alunos;
// } typedef itemAluno;

// int maiorNotaDisciplina(itemAluno Aluno [], int n, int disciplina){
//     if(n == 1){
//         return Aluno[0].alunos.notas[disciplina];
//     }
//     int notaAtual = Aluno[n-1].alunos.notas[disciplina];
//     int proximaNota = maiorNotaDisciplina(Aluno, n -1, disciplina);
//     if(notaAtual > proximaNota)
//         return notaAtual;
//     else 
//         return proximaNota;

// }

// float mediaDisciplina(itemAluno Aluno [], int n, int disciplina){
//     if(n == 0){
//         return 0.0;
//     }
//     float soma = Aluno[n-1].alunos.notas[disciplina];
//     if(soma < n)
//         return soma 
//     else 
//         return(soma + mediaDisciplina(Aluno, n - 1, disciplina)) / n;

// }

// float mediaDisciplinaAluno(itemAluno Aluno [], int alunoIndex, int disciplina){
//    if(disciplina == 0)
//         return Aluno[alunoIndex].alunos.notas[0];
//     return (Aluno[alunoIndex].alunos.notas[disciplina] + mediaDisciplinaAluno(Aluno, alunoIndex, disciplina - 1 ));
//     // o fator de media fica fora da função, blza?
// }
// int main() {
//     // main mockado para fazer funcionar
//     int n = 3; // número de alunos
//     itemAluno turma[3];

//     // Mockando dados dos alunos
//     strcpy(turma[0].alunos.nome, "Ana");
//     turma[0].alunos.notas[0] = 8;
//     turma[0].alunos.notas[1] = 7;
//     turma[0].alunos.notas[2] = 9;
//     turma[0].alunos.notas[3] = 6;
//     turma[0].alunos.notas[4] = 10;

//     strcpy(turma[1].alunos.nome, "Bruno");
//     turma[1].alunos.notas[0] = 6;
//     turma[1].alunos.notas[1] = 8;
//     turma[1].alunos.notas[2] = 7;
//     turma[1].alunos.notas[3] = 9;
//     turma[1].alunos.notas[4] = 8;

//     strcpy(turma[2].alunos.nome, "Carla");
//     turma[2].alunos.notas[0] = 10;
//     turma[2].alunos.notas[1] = 9;
//     turma[2].alunos.notas[2] = 8;
//     turma[2].alunos.notas[3] = 7;
//     turma[2].alunos.notas[4] = 6;

//     int disciplina = 2; // Exemplo: terceira disciplina (índice 2)
//     int alunoIndex = 1; // Exemplo: Bruno

//     int maior = maiorNotaDisciplina(turma, n, disciplina);
//     float media = mediaDisciplina(turma, n, disciplina);
//     float mediaAluno = mediaDisciplinaAluno(turma, alunoIndex, 4) / 5.0;

//     printf("Maior nota na disciplina %d: %d\n", disciplina, maior);
//     printf("Média na disciplina %d: %.2f\n", disciplina, media);
//     printf("Média de todas as disciplinas do aluno %s: %.2f\n", turma[alunoIndex].alunos.nome, mediaAluno);

//     return 0;
// }

// comparar a nota de alunos e trazer quem tirou mais
// struct aluno {
//     char nome[50];
//     int nota_na_materia;

// } typedef aluno;

// struct itemAluno{
//     aluno alunos;
// } typedef itemAluno;

// int maiorNota(int n, itemAluno Aluno[]){
//     if(n == 1){
//         return Aluno[0].alunos.nota_na_materia;
//     }
//     int atualAluno = Aluno[n-1].alunos.nota_na_materia;
//     int proximoAluno = maiorNota(n - 1, Aluno);
//     if(atualAluno > proximoAluno)
//         return atualAluno;
//     else 
//         return proximoAluno;
// }

// int main() {
//     int n = 3;
//     itemAluno turma[3];

//     // Mockando dados dos alunos
//     strcpy(turma[0].alunos.nome, "Ana");
//     turma[0].alunos.nota_na_materia = 8;

//     strcpy(turma[1].alunos.nome, "Bruno");
//     turma[1].alunos.nota_na_materia = 7;

//     strcpy(turma[2].alunos.nome, "Carla");
//     turma[2].alunos.nota_na_materia = 10;

//     // Exibindo os dados mockados
//     printf("Alunos cadastrados:\n");
//     for(int i = 0; i < n; i++) {
//         printf("Nome: %s | Nota: %d\n",
//             turma[i].alunos.nome,
//             turma[i].alunos.nota_na_materia);
//     }

//     // Chamando a função recursiva
//     int maior = maiorNota(n, turma);
//     printf("\nA maior nota da turma é: %d\n", maior);

//     return 0;
// }

// achar a media final da turma pelo calculo da nota de alunos
// struct aluno {
//     char nome[50];
//     int RA;
//     int nota_final;

// } typedef aluno;

// struct turma{
//     aluno alunos;
//     int media_final;
// } typedef turma;

// void inserirAluno(aluno Aluno, int n){
//     printf("Digite o nome do aluno: ");
//     scanf("%s", Aluno.nome);
//     printf("Digite o RA do aluno: ");
//     scanf("%d", &Aluno.RA);
//     printf("Digite a nota final do aluno: ");
//     scanf("%d", &Aluno.nota_final);

//     printf("Aluno %d inserido com sucesso!\n", n + 1);
// }

// void calcularMediaFinal(int n, turma TURMA[]){
//     int soma = 0;
//     for (int i = 0; i < n; i ++){
//        soma += TURMA[i].alunos.nota_final;
       
//     }
//     float media = (float)soma / n;  
//     printf("A média final da turma é %.2f\n", media);
// }


// int main() {
//     int n = 3; // número de alunos mockados
//     turma TURMA[3];

//     // Mockando dados dos alunos
//     strcpy(TURMA[0].alunos.nome, "Ana");
//     TURMA[0].alunos.RA = 123;
//     TURMA[0].alunos.nota_final = 8;

//     strcpy(TURMA[1].alunos.nome, "Bruno");
//     TURMA[1].alunos.RA = 456;
//     TURMA[1].alunos.nota_final = 7;

//     strcpy(TURMA[2].alunos.nome, "Carla");
//     TURMA[2].alunos.RA = 789;
//     TURMA[2].alunos.nota_final = 10;

//     // Exibindo os dados mockados
//     printf("Alunos cadastrados:\n");
//     for(int i = 0; i < n; i++) {
//         printf("Nome: %s | RA: %d | Nota Final: %d\n",
//             TURMA[i].alunos.nome,
//             TURMA[i].alunos.RA,
//             TURMA[i].alunos.nota_final);
//     }

//     // Calculando e exibindo a média final da turma
//     calcularMediaFinal(n, TURMA);

//     return 0;
// }


// int somaParesMatriz(int matriz [][C], int l, int c, int linhas, int colunas){
//     if(l>= linhas)
//         return 0;
//     if(c>=colunas)
//         return somaParesMatriz(matriz, l+1, 0, linhas, colunas);
//     int atual = matriz[l][c];
//     int proximo = somaParesMatriz(matriz, l , c+1, linhas, colunas);
//     if(atual % 2 == 0)
//         return atual + proximo;
//     else 
//         return proximo;  
        
// }


// int main() {
//     #define LINHAS 3

//     int matriz[LINHAS][C] = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };

//     printf("Matriz:\n");
//     for (int i = 0; i < LINHAS; i++) {
//         for (int j = 0; j < C; j++) {
//             printf("%3d ", matriz[i][j]);
//         }
//         printf("\n");
//     }

//     int soma_pares = somaParesMatriz(matriz, 0, 0, LINHAS, C);
//     printf("\nSoma de todos os elementos pares da matriz: %d\n", soma_pares);

//     return 0;
// }
// int somaMatriz(int matriz[][C], int l, int c, int linhas, int colunas){
//     if(l>= linhas){
//         return 0;
//     }
//     if(c>= colunas){
//         return somaMatriz(matriz, l + 1, 0, linhas, colunas);
//     }
//     int atual = matriz[l][c];
//     int proximo = somaMatriz(matriz, l, c +1, linhas, colunas);
//     int soma = atual + proximo;
//     return soma;

// }

// // ...existing code...

// int main() {
//     #define LINHAS 3

//     int matriz[LINHAS][C] = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };

//     printf("Matriz:\n");
//     for (int i = 0; i < LINHAS; i++) {
//         for (int j = 0; j < C; j++) {
//             printf("%3d ", matriz[i][j]);
//         }
//         printf("\n");
//     }

//     int soma = somaMatriz(matriz, 0, 0, LINHAS, C);
//     printf("\nSoma de todos os elementos da matriz: %d\n", soma);

//     return 0;
// }
// int contarPares(int matriz [][C],int l, int c, int linhas, int colunas){
//     if(l >= linhas){
//         return 0;
//     }
//     if(c >= colunas){
//         return contarPares(matriz, l+1, 0, linhas, colunas);
//     }
    
//     int atual = matriz[l][c] ;
//     int resto = contarPares(matriz, l, c + 1, linhas, colunas);
//     if(atual % 2 == 0)
//         return 1 + resto;
//     return resto;


// }

// int main() {
//     // Definindo dimensões da matriz
//     #define LINHAS 3
    
//     // Criando e inicializando a matriz com valores de teste
//     int matriz[LINHAS][C] = {
//         {12, 5, 8},
//         {3, 16, 1},
//         {10, 6, 20}
//     };
    
//     // Exibindo a matriz
//     printf("Matriz:\n");
//     for (int i = 0; i < LINHAS; i++) {
//         for (int j = 0; j < C; j++) {
//             printf("%3d ", matriz[i][j]);
//         }
//         printf("\n");
//     }
    
//     // Chamando a função para contar números pares
//     int total = contarPares(matriz, 0, 0, LINHAS, C);
    
//     // Exibindo o resultado
//     printf("\nTotal de números pares na matriz: %d\n", total);
    
//     return 0;
// }

// encontrar o maior numero dentro uma matriz
// #define COLUNAS 5

// int encontrarMaior(int matriz[][COLUNAS], int linha, int coluna, int linhas, int colunas){
//     if(linha >= linhas )
//         return 0;
    
//     if(coluna >= colunas)
//         return encontrarMaior(matriz, linha + 1, 0, linhas, colunas);
    
//     int atual = matriz[linha][coluna];
//     int proximo;
//     if (coluna + 1 < colunas)
//         proximo = encontrarMaior(matriz, linha, coluna + 1, linhas, colunas);
//     else
//         proximo = encontrarMaior(matriz, linha + 1, 0, linhas, colunas);
    
//     // Retorna o maior entre o atual e o próximo
//     return (atual > proximo) ? atual : proximo;
    
// }

// int main() {
//     // Definindo dimensões da matriz
//     #define LINHAS 3
    
//     // Criando e inicializando a matriz com valores de teste
//     int matriz[LINHAS][COLUNAS] = {
//         {12, 5, 7, 9, 2},
//         {3, 16, 1, 4, 8},
//         {10, 6, 20, 11, 15}
//     };
    
//     // Exibindo a matriz
//     printf("Matriz:\n");
//     for (int i = 0; i < LINHAS; i++) {
//         for (int j = 0; j < COLUNAS; j++) {
//             printf("%3d ", matriz[i][j]);
//         }
//         printf("\n");
//     }
    
//     // Chamando a função para encontrar o maior valor
//     int maior = encontrarMaior(matriz, 0, 0, LINHAS, COLUNAS);
    
//     // Exibindo o resultado
//     printf("\nO maior valor na matriz é: %d\n", maior);
    
//     return 0;
// }


// struct partida{
//     char nome_time[50];
//     int gols_primeiro;
//     char nome_time_dois[50];
//     int gols_segundo;


// } typedef partida;

// struct p {
//     partida partida_oficial;
// } typedef p;

// void gols_empate(int n, p JOGO[]){
//     int cont = 0;
//     for (int i = 0; i < n; i++){
//         if(JOGO[i].partida_oficial.gols_primeiro == JOGO[i].partida_oficial.gols_segundo){
//             printf("Partida %d: %s %d x %d %s (Empate)\n", i + 1);
//         }
//         cont ++;
//     } printf("Total de partidas com empate: %d\n", cont);
// }

// int main (){
//     int n;
//     printf("Digite o número de partidas: ");
//     scanf("%d", &n);
//     p *JOGO = (p *)malloc(n * sizeof(p));

//     for (int i = 0; i < n; i++){
//         printf("Digite o nome do primeiro time: ");
//         scanf("%s", JOGO[i].partida_oficial.nome_time);
//         printf("Digite os gols do primeiro time: ");
//         scanf("%d", &JOGO[i].partida_oficial.gols_primeiro);
//         printf("Digite o nome do segundo time: ");
//         scanf("%s", JOGO[i].partida_oficial.nome_time_dois);
//         printf("Digite os gols do segundo time: ");
//         scanf("%d", &JOGO[i].partida_oficial.gols_segundo);
//     }

//     gols_empate(n, JOGO);

//     free(JOGO);
//     return 0;
// }