#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 5

void print_array(int n, int m, double t[n][m]);
void complete_array(int n, int m, double t[n][m]);
void f1(int n, int m, double t[n][m]);  // zeruje liczby na głównej przekątnej tablicy
double f2(int n, int m, double t[n][m]);  // suma liczb umieszczonych na głównej przekątnej tablicy
double f3(int n, int m, double t[n][m], int i); // suma liczb umieszczonych w i-tym wierszu tablicy
double f4(int n, int m, double t[n][m], int i); // suma liczb umieszczonych w i-tej kolumnie tablicy
void f5(int n, int m, double t[n][m], int i, int j); // zamienia elementy i-tego wiersza z j-tym
void f6(int n, int m, double t[n][m]); // znajduje element najmniejszy (największy) i wyzeruje kolumnę i wiersz
void f7(int n, int m, double t[n][m]); // zamienia wiersze z kolumnami
void f8(int n, int m, double t[n][m]); // wyzeruje elementy leżące pod (lub nad) główną przekątną


int main(void){
    srand(time(NULL));
    double tab[N][N];
    printf("\n------------  UZUPELNIONA TABLICA  ------------\n");
    complete_array(N, N, tab); print_array(N,N, tab);

    //printf("------------  WYZEROWANA PRZEKATNA  ------------\n"); f1(tab); print_array(tab);
    // printf("Suma liczb na glownej przekatnej:  %lf\n", f2(N, N,tab));
    // printf("\nSuma liczb w wierszach:");
    // for(int i=0; i<N; i++)
    //     printf("\tnr.%d = %.0lf;", i+1, f3(N, N,tab, i));
    // printf("\nSuma liczb w kolumnach:");
    // for(int i=0; i<N; i++)
    //     printf("\tnr.%d = %.0lf;", i+1, f4(N,N,tab, i));

    printf("\n------------  ZAMIENIONE WIERSZE  ------------\n"); f5(N, N, tab, 2, 4); print_array(N, N, tab); //indeksy od 0

    printf("\n------------  WYZEROWANY WIERSZ I KOLUMNA ------------\n"); f6(N, N, tab); print_array(N, N, tab);

    printf("\n------------ ODWROCONE  WIERSZE I KOLUMNY ------------\n"); f7(N, N, tab); print_array(N, N, tab);

    printf("\n------------ WYZEROWANE NAD PRZEKATNA  ------------\n"); f8(N, N, tab); print_array(N, N, tab);

    return 0;
}


void complete_array(int n, int m, double t[n][m]){
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
             t[i][j] = ((double)rand() / RAND_MAX) * 1000.0 - 500.0; // *******
        }
    }    
}
void print_array(int n, int m, double t[n][m]){
    for(int i=0; i<n; i++){
        for(int j=0; j<m;j++){
            printf("%lf\t", t[i][j]);
        } 
    printf("\n");
    }
    printf("\n");
}

void f1(int n, int m, double t[n][m]){
    for(int i=0; i<n; i++)
        t[i][i] = 0.0;         
}

double f2(int n, int m, double t[n][m]){
    double suma = 0.0;
    for(int i=0; i<n; i++)
        suma += t[i][i];
    return suma;
}

double f3(int n, int m, double t[n][m], int i){
    double suma = 0.0;
    for(int j=0; j<m; j++)
        suma += t[i][j];
    return suma;
}

double f4(int n, int m, double t[n][m], int i){
    double suma = 0.0;
    for(int j=0; j<n; j++)
        suma += t[j][i];
    return suma;
}

void f5(int n, int m, double t[n][m], int i, int j){
    for(int k=0; k<m; k++){
        double temp = t[i][k];
        t[i][k] = t[j][k];
        t[j][k] = temp;
    }
}

void f6(int n, int m, double t[n][m]){

    double min = t[0][0];// double max = t[0][0];
    int wiersz = 0;
    int kolumna = 0;

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if (t[i][j] < min) {
                min = t[i][j];
                wiersz = i;
                kolumna = j;}
            // if (t[i][j] > max){max = t[i][j]; wiersz = i;kolumna = j; }
        }}

    for(int k=0; k<n; k++){
        for(int l=0; l<m; l++){
            if(k == wiersz || l == kolumna){
                t[k][l] = 0.0;}}}}

void f7(int n, int m, double t[n][m]){
    for (int i = 0; i < n; i++){
        for (int j = i+1; j < m; j++){
            double temp = t[i][j];
            t[i][j] = t[j][i];
            t[j][i] = temp;
        }
    }
}

void f8(int n, int m, double t[n][m]){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if(i > j)               // i < j   --> nad główną przekątna
                t[i][j] = 0.0;
        }
    }
}


