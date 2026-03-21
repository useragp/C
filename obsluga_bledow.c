#include <stdio.h>
#include <errno.h>

int input_validation(int argc){
    if (argc < 3){
        fprintf(stderr, "Za mało argumentów!!\n");
        return 1;
    }
    return 0;
}

int obsluga_bledow(int err){
    if (err == 2){  //ENOENT	No such file or directory
        perror("Plik / Katalog nie istnieje!!");
        return 2;
    }
    else if (err == 13){  //EACCES	Permission denied
        perror("Brak odpowienich uprawnień!!");
        return 3;
    }
    else if (err == 22){  //EINVAL	Invalid argument
        perror("Podano bledny tryb otwarcia!!");
        return 4;
    }
    perror("Inny błąd!!");
    return 4;
}

int main(int argc, char* argv[]){

    // Walidacja argumentówls
    if (input_validation(argc)){
        return 1;
    }

    errno = 0; 
    // Próba otwarcia pliku
    FILE *fileptr = fopen(argv[1], argv[2]);
    
    // Obsługa błędów fopen
    if (fileptr == NULL){
        
        return obsluga_bledow(errno);
    }

    // Zamknięcie pliku
    if (fclose(fileptr) != 0){
        perror("Błąd zamknięcia pliku!!\n");
        return 5;
    }

    // Sukces
    return 0;
}