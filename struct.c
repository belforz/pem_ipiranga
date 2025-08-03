#include <stdlib.h>
#include <stdio.h>

struct materia{
    int nota1;
    int nota2;
    int notageral;

} typedef materia;

struct aluno {
    int RA;
    char semestre[10];
    char nome[50];
    materia materiasDoSemestre[3];

} typedef aluno;

void listarNotas(aluno *alunos, int notasAluno){
    for (int i = 0; i < notasAluno; i++){
        printf("RA: %d\n", alunos[i].RA);
        printf("Nome: %s\n", alunos[i].nome);
        printf("Semestre: %s\n", alunos[i].semestre);
        for (int j = 0; j < 3; j++){
            printf("Nota 1: %d\n", alunos[i].materiasDoSemestre[j].nota1);
            printf("Nota 2: %d\n", alunos[i].materiasDoSemestre[j].nota2);
            printf("Nota Geral: %d\n", alunos[i].materiasDoSemestre[j].notageral);
        }

    }
}

void adicionarNotas(aluno *aluno) {
    for (int i = 0; i < 3; i++) {
        printf("Digite a nota 1 da matéria %d: ", i + 1);
        scanf("%d", &aluno->materiasDoSemestre[i].nota1);
        printf("Digite a nota 2 da matéria %d: ", i + 1);
        scanf("%d", &aluno->materiasDoSemestre[i].nota2);
        aluno->materiasDoSemestre[i].notageral = 
            (aluno->materiasDoSemestre[i].nota1 + aluno->materiasDoSemestre[i].nota2) / 2;
    }
}

void editarNotas(aluno *aluno, int materiaIndex) {
    int opcao;
    printf("Qual nota deseja alterar da matéria %d?\n", materiaIndex + 1);
    printf("1 - Nota 1\n");
    printf("2 - Nota 2\n");
    printf("3 - Ambas\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Digite a nova Nota 1: ");
            scanf("%d", &aluno->materiasDoSemestre[materiaIndex].nota1);
            break;
        case 2:
            printf("Digite a nova Nota 2: ");
            scanf("%d", &aluno->materiasDoSemestre[materiaIndex].nota2);
            break;
        case 3:
            printf("Digite a nova Nota 1: ");
            scanf("%d", &aluno->materiasDoSemestre[materiaIndex].nota1);
            printf("Digite a nova Nota 2: ");
            scanf("%d", &aluno->materiasDoSemestre[materiaIndex].nota2);
            break;
        default:
            printf("Opção inválida.\n");
            return;
    }

   
    aluno->materiasDoSemestre[materiaIndex].notageral = 
        (aluno->materiasDoSemestre[materiaIndex].nota1 + aluno->materiasDoSemestre[materiaIndex].nota2) / 2;

    printf("Notas da matéria %d atualizadas.\n", materiaIndex + 1);
}

int main() {
    // Inicializa os alunos
    aluno alunos[3] = {
        {1234, "2023.1", "Jõaõ"},
        {12344, "2023.2", "Maria"},
        {12344, "2023.2", "Costa"}
    };

   
    for (int i = 0; i < 3; i++) {
        printf("Adicionando notas para o aluno %d (%s):\n", alunos[i].RA, alunos[i].nome);
        adicionarNotas(&alunos[i]); // Passa um aluno por vez
    }

  
    printf("\nListando notas de todos os alunos:\n");
    listarNotas(alunos, 3);

 
    for (int i = 0; i < 3; i++) {
        printf("\nEditando notas do aluno %d (%s):\n", alunos[i].RA, alunos[i].nome);
        editarNotas(&alunos[i], 0); 
    }

    printf("\nListando notas atualizadas de todos os alunos:\n");
    listarNotas(alunos, 3);

    return 0;
}