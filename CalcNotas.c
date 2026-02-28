#include <stdio.h>
#include <string.h>

void removeQuebra(char texto[])
{
  texto[strcspn(texto, "\n")] = '\0';
}

int main()
{
  int qtd, id_aluno, id_professor;
  float nota, soma = 0;
  char nomeAluno[100], nomeProfessor[100], Materia[50];

  printf("Digite o nome do professor: ");
  fgets(nomeProfessor, sizeof(nomeProfessor), stdin);
  removeQuebra(nomeProfessor);

  printf("Digite a Materia: ");
  scanf("%s", &Materia);

  printf("Digite o id do professor: ");
  scanf("%d", &id_professor);

  while (getchar() != '\n');
  printf("Digite o nome do aluno: ");
  fgets(nomeAluno, sizeof(nomeAluno), stdin);
  removeQuebra(nomeAluno);

  printf("Digite o id do aluno: ");
  scanf("%d", &id_aluno);

  while (1)
  {
    printf("Digite a quantidade de atividades: ");
    if (scanf("%d", &qtd) == 1 && qtd > 0)
      break;
    printf("Valor invalido!\n");
    while (getchar() != '\n')
      ;
  }

  for (int i = 1; i <= qtd; i++)
  {
    while (1)
    {
      printf("Digite a nota da atividade %d: ", i);

      if (scanf("%f", &nota) == 1 && nota >= 0 && nota <= 10)
      {
        soma += nota;
        break; // só sai se estiver tudo certo
      }

      printf("Valor invalido!\n");
      while (getchar() != '\n')
        ; // limpa buffer
    }
  }

  float media = soma / qtd;

  printf("\nProfessor: %s - %d\n", nomeProfessor, id_professor);
  printf("\nQuantidade de atividades: %d \n", qtd);
  printf("\nMateria: %s\n", Materia);
  printf("--------------------------");
  printf("\nAluno: %s - %d\n", nomeAluno, id_aluno);
  printf("\nMedia final em %s: %.2f\n", Materia, media);

  return 0;
}
