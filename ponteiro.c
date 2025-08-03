// 1) a) Qual o valor de y no final do programa?

//    b) Escreva um /* comentário */ em cada comando de atribuição explicando o que ele faz e o valor da variável à  esquerda do '=' após sua execução.

//    c) Explique o porquê de a atribuição  *q = 10  causar problemas.

#include <stdio.h>

int main(){
    int x, y, *p, *q;	// inicializações de variaveis ponteiros e inteiros
    y = 19; // atribui o valor 19 a y
    p = &y; // atribui o endereço de y para p
    x = *p; // atribuir o valor 19 apontado de p a x
    x = 7; // x recebe 7;
    (*p)++ ; // incremento o valor de y, que é 19 e vai para 20;
    x--; // decemento o valor de x em x, que sai 7 para 6;
    (*p) = (*p) + x ; // o valor *p que é y é 20 e x que é 6 então fica 20 + 6 = 26;
    printf ("y = %d\n", y); // exibo 26;
    *q = 10; // o erro é que estou inicializando num momento qualquer de memória e não a inicilizei para conseguir mudar seu valor então o S.O a bloqueia.


} 




// 2) Comente o trecho abaixo linha-a-linha e mostre o que será impresso pelo comando printf:
	int main(){
    int a = 10, b = 7, c;	// inicializo as varivaeis globais	
	int * p = &a;			//  o ponteiro do tipo inteiro p vai receber o endereço do de a;
	int * q = &b;			//  o ponteiro do tipo inteiro q vai receber o endereço do de b;
	int * r = &c;			//  o ponteiro do tipo inteiro r vai receber o endereço do de c;
	*r = *p;				// o valor apontando de ponteiro r recebe o valor apontado de a que é 10, c recebe 10;
	*p = *q;				// o valor apontado pelo ponteiro r recebe o valor de a = b na qual b é 7 então a recebe 7;
	*q = *r;				// o valor apontando do ponteiro q recebe o valor de b = c na qual b é 10 ;
	printf("%d  -  %d", a, b);	// exibe o valor de a e b que são 7 e 10;
    }








// 3) Comente o trecho abaixo linha-a-linha e mostre o que será impresso pelo comando printf:

int main (){
    int vet[ ] = { 2, 4, 6, 8, 10, 12, 14, 16, 18, 20 }; 	// vetor estático de inteiros;					
	int * p = &(vet[2]);	// ponteiro do tipo inteiro recebe o endereço do vetor na posição 2 que é 6;			
	int i;		// inicia i								
	for ( i = 1; i <= 6; i++ ) 	// loop de 1 a 6;		
	{	printf ("%d -  ", *p);	// roda o valor de p ;					
		p++;				// parte pro proximo endereço de memória;										
	}	
}




// 4) Por que o primeiro scanf abaixo usa o operador '&' e o segundo não?

int main (){
    int x; // inicia i;
	scanf("%d", &x); // mostra o endereço de x;
	char nome[50]; // incia o vetor de char nome;
	scanf("%s", nome); // exibe o valor inical do vetor nome; 

}




