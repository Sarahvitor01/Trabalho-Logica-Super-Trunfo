#include <stdio.h>

int main() {
    // Variáveis para Carta 1
    char estado1[50], codigo1[4], cidade1[50];
    unsigned long int populacao1;
    float area1, pib1;
    int npt1;
    float denPopulacional1;
    
    // Variáveis para Carta 2
    char estado2[50], codigo2[4], cidade2[50];
    unsigned long int populacao2;
    float area2, pib2;
    int npt2;
    float denPopulacional2;
    
    // Ler dados para Carta 1
    printf("Digite os dados da Carta 1:\n");
    printf("Estado (ou país, letra de A a H): ");
    scanf("%s", estado1);  // Usando scanf em vez de fgets
    
    printf("Digite uma letra e um código para a carta: ");
    scanf("%3s", codigo1);  // Limite para 3 caracteres
    
    printf("Digite o nome da cidade (ou país): ");
    scanf("%s", cidade1);  // Não lida com espaços
    
    printf("Digite a quantidade de habitantes: ");
    scanf("%lu", &populacao1);
    
    printf("Digite a área (em km²): ");
    scanf("%f", &area1);
    
    printf("Digite o PIB (em bilhões de reais): ");
    scanf("%f", &pib1);
    
    printf("Defina a quantidade de pontos turísticos: ");
    scanf("%d", &npt1);
    
    // Cálculos para Carta 1 (sem limpar buffer, pois não usamos fgets)
    if (area1 > 0) denPopulacional1 = (float)populacao1 / area1;
    else denPopulacional1 = 0;
    
    // Ler dados para Carta 2
    printf("Digite os dados da Carta 2:\n");
    printf("Estado (ou país, letra de A a H): ");
    scanf("%s", estado2);
    
    printf("Digite uma letra e um código para a carta: ");
    scanf("%3s", codigo2);
    
    printf("Digite o nome da cidade (ou país): ");
    scanf("%s", cidade2);
    
    printf("Digite a quantidade de habitantes: ");
    scanf("%lu", &populacao2);
    
    printf("Digite a área (em km²): ");
    scanf("%f", &area2);
    
    printf("Digite o PIB (em bilhões de reais): ");
    scanf("%f", &pib2);
    
    printf("Defina a quantidade de pontos turísticos: ");
    scanf("%d", &npt2);
    
    // Cálculos para Carta 2
    if (area2 > 0) denPopulacional2 = (float)populacao2 / area2;
    else denPopulacional2 = 0;
    
    // Exibir as cartas
    printf("Carta 1:\n");
    printf("Nome: %s\n", cidade1);
    printf("População: %lu\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Pontos Turísticos: %d\n", npt1);
    printf("Densidade Demográfica: %.2f hab/km²\n", denPopulacional1);
    printf("\n");
    
    printf("Carta 2:\n");
    printf("Nome: %s\n", cidade2);
    printf("População: %lu\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Pontos Turísticos: %d\n", npt2);
    printf("Densidade Demográfica: %.2f hab/km²\n", denPopulacional2);
    printf("\n");
    
    // Escolha simples de atributo
    int opcao;
    printf("\n--- Escolha um atributo para comparar ---\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Demográfica\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);
    
    printf("Comparação entre %s e %s usando o atributo escolhido.\n", cidade1, cidade2);
    
    switch (opcao) {
        case 1:  // População
            printf("Atributo: População\n");
            printf("Valor Carta 1: %lu | Valor Carta 2: %lu\n", populacao1, populacao2);
            if (populacao1 > populacao2) printf("Carta 1 venceu!\n");
            else if (populacao1 < populacao2) printf("Carta 2 venceu!\n");
            else printf("Empate!\n");
            break;
        
        case 2:  // Área
            printf("Atributo: Área\n");
            printf("Valor Carta 1: %.2f km² | Valor Carta 2: %.2f km²\n", area1, area2);
            if (area1 > area2) printf("Carta 1 venceu!\n");
            else if (area1 < area2) printf("Carta 2 venceu!\n");
            else printf("Empate!\n");
            break;
        
        case 3:  // PIB
            printf("Atributo: PIB\n");
            printf("Valor Carta 1: %.2f bilhões | Valor Carta 2: %.2f bilhões\n", pib1, pib2);
            if (pib1 > pib2) printf("Carta 1 venceu!\n");
            else if (pib1 < pib2) printf("Carta 2 venceu!\n");
            else printf("Empate!\n");
            break;
        
        case 4:  // Pontos Turísticos
            printf("Atributo: Pontos Turísticos\n");
            printf("Valor Carta 1: %d | Valor Carta 2: %d\n", npt1, npt2);
            if (npt1 > npt2) printf("Carta 1 venceu!\n");
            else if (npt1 < npt2) printf("Carta 2 venceu!\n");
            else printf("Empate!\n");
            break;
        
        case 5:  // Densidade Demográfica
            printf("Atributo: Densidade Demográfica\n");
            printf("Valor Carta 1: %.2f hab/km² | Valor Carta 2: %.2f hab/km²\n", denPopulacional1, denPopulacional2);
            if (denPopulacional1 < denPopulacional2) printf("Carta 1 venceu!\n");  // Regra invertida
            else if (denPopulacional1 > denPopulacional2) printf("Carta 2 venceu!\n");
            else printf("Empate!\n");
            break;
        
        default:
            printf("Opção inválida!\n");
            break;
    }
    
    return 0;
}

