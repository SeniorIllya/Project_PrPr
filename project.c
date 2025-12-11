#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int v(int cislo_funkcie) {
    //v1
    if (cislo_funkcie == 1) {
        //task1: otvaram subory txt
        FILE *sudoku, *register_hracov, *register_rieseni;
        sudoku = fopen("Sudoku.txt", "r");
        register_hracov = fopen("RegisterHracov.txt", "r");
        register_rieseni = fopen("RegisterRieseni.txt", "r");
        //kontrolujem ci vsetky subory sa otvorili
        if (sudoku == NULL || register_hracov == NULL || register_rieseni == NULL) {
            printf("V1: Neotvorene txt subory.\n");
            return 1;
        }

        //task2: vypis informacie pre kazdeho hraca
        int poradie=0;
        //vytvaram polia pre riadky z suborov
        char lines_in_Register_Rieseni[20][50] = {}; 
        char lines_in_Register_Hracov[20][100] = {};
        //vlozim informaciu do pola pre hracov, aj vypisujem informaciu o kazdom hravce do terminalu
        while (fgets(lines_in_Register_Hracov[poradie], sizeof(lines_in_Register_Hracov[poradie]), register_hracov) != NULL) {
            //tu pouzivam funkcie strtok, aby rozdelit kazdy riadok na:identifikator,meno a prezvisko, krajina a rok. 
            char *identifikator = strtok(lines_in_Register_Hracov[poradie], "#");
            char *meno = strtok(NULL, "#");
            char *krajina = strtok(NULL, "#");
            char *rok = strtok(NULL, "#");
            //vypisujem do terminalu pomocou printf
            printf("Identifikator: %s\n", identifikator);
            printf("Meno a Priezvisko: %s\n", meno);
            printf("Krajina: %s\n", krajina);
            printf("Rok: %s\n", rok);
            printf("Vzorka: \n");
            poradie++;
        }
        fclose(sudoku);
        fclose(register_hracov); 
        fclose(register_rieseni);
    }
} 

int main(void) {
    int volba;
    char funkcia;
    scanf("%c %d", &funkcia, &volba);
    v(1);
    return 0;
}