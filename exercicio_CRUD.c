#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

struct amigo {
	char nome[60];
	long int telefone;
	char email[30];
    char endereco[30];
    char data_nascimento[15];
    bool valido;
};


int procurar(char procurado[], struct amigo vet[], int num_fichas){
    int i;
    if(vet[i].valido == 1){
        return i;
    }
	for (int i = 0; i < num_fichas; i++){
		if(strcmp(vet[i].nome, procurado) == 0){
            return i;
        }
        
    } return -1;

}

int deletar(char procurado[], struct amigo vet[], int *num_fichas){
    int i;
    int procurar_deletar = procurar(vet[i].nome, vet, num_fichas);
    if(vet[i].valido == 0){
        return i;
    }
    if (procurar_deletar == -1){
        printf("Amigo %s não encontrado! \n");
        return 0;
    }
        for (i = procurar_deletar; i < *num_fichas - 1; i++){
            vet[i] = vet [i +1];
        }
    (*num_fichas)--;
    printf("Amigo %s deletado com sucesso! \n", procurado);
    }


int procurar_recrusivo(char procurado[], struct amigo vet [], int *num_fichas, int index){
    if (index>= *num_fichas){
        return -1;
    }
    if(strcmp(vet[index].nome, procurado) == 0){
            return index;
        }
    return procurar_recrusivo(procurado, vet, *num_fichas, index +1);

}



int deletar_recursivo(char procurado[], struct amigo vet [], int *num_fichas, int index){
    if (index >= *num_fichas - 1){
        return 0;
    }
    int procurado_deletado = procurar_recrusivo(vet[index].nome, vet, num_fichas, 0);
    
    if (index >= *num_fichas){
    (*num_fichas)--;
    return 1;
    }

    if(index>=procurado_deletado){
        vet[index] = vet[index +1];
    }

    return deletar_recursivo(procurado, vet, num_fichas, index + 1);

}

int procurar_pedaco_nome(char procurado_pedaco[], struct amigo vet[], int num_fichas){
    for (int i = 0; i < num_fichas; i++){
        if(strstr(vet[i].nome, procurado_pedaco) != NULL){
            printf("O pedaço %s encontrado no nome %s\n", procurado_pedaco, vet[i].nome);
        }
        else printf(" o pedaço %s não encontrado no nome %s\n");
        
}
}

int excluir_sofisticado(char procurado[], struct amigo vet[], int *num_fichas){
    int procurar_deletar = procurar(procurado,vet, num_fichas);
    if (procurar_deletar == -1){
        printf("Amigo %s não encontrado! \n", procurado);

    } else{
    vet[procurar_deletar].valido = 0;
    printf("Amigo %s se tornou inválido ! \n", procurado);

    }

    }





int main()
{	struct amigo vet[100];
	int i;
	for(i=0; i<3; i++)
	{	printf("FICHA %d\n", i+1);
		printf("Entre com o nome: ");
		fgets(vet[i].nome, 30, stdin);
		vet[i].nome[strlen(vet[i].nome)-1] = '\0';
        vet[i].valido = 1;
		printf("Entre com o telefone: ");
		char aux[15];
		fgets(aux, 15, stdin);
		vet[i].telefone = atoi(aux);
		printf("Entre com o e-mail: ");
		fgets(vet[i].email, 20, stdin);
		vet[i].email[strlen(vet[i].email)-1] = '\0';
        printf("Entre com o endereço:");
        fgets(vet[i].endereco, 30, stdin);
        vet[i].endereco[strlen(vet[i].endereco)-1] = '\0';
        printf("Entre com a data de nascimento:");
        fgets(vet[i].data_nascimento, 15, stdin);
        vet[i].data_nascimento[strlen(vet[i].data_nascimento)] = '\0';
	}
	for(i=0; i<2; i++)
	{	printf("FICHA %d\n", i+1);
		printf("Nome: %s\n", vet[i].nome);
		printf("Telefone: %ld\n", vet[i].telefone);
		printf("E-mail: %s\n", vet[i].email);
	}
    
        procurar_pedaco_nome("a", vet, 3);
        for (i=0; i<3; i++){
            excluir_sofisticado(vet[i].nome,vet, 3);      }

    
}
