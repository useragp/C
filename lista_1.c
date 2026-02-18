/* Funkcje wejścia/wyjścia - printf i scanf */

#include <stdio.h>
#define ROK 365
#define PI 3.14159
#define EURO 0.25
#define DOLAR 0.27

int main(void){
// zadanie 1, 2
printf("\nAgata Pluta\n\"Programowanie 2025/2026\"");
printf("\n\nStudiuje na kierunku:\t cyberbezpieczenstwo");
printf("\nMieszkam w:\t\t Krakowie\n");

// zadanie 3
char a;
int b;
float c;
double d;

a = 'C';
b = -17;
c = 27.5;
d = 0.000100006;

printf("a= %d, b= %d, c= %.2f, d=%.2f\n", a, b, c, d);
printf("\nc = %e, d = %e", c, d);

printf("\na = %c\n", a);
printf("\na = %o, a = %X", a, a);

// zadanie 4
int wiek;
printf("\nPodaj wiek: ");
scanf("%d", &wiek);

printf("\nTwoj wiek to %d, a w dniach to jest %d", wiek, wiek*ROK);

// zadanie 5
float promien;
printf("\n Podaj promien kuli: \t");
scanf("%f", &promien);
float pole = 4*PI*promien*promien;
printf("\n Pole powierzchni: \t %f", pole);

//float objetosc = (4*PI*promien*promien*promien)/3;
float objetosc = 4.0/3*PI*promien*promien*promien;
printf("\n objetosc kuli: \t %f", objetosc);

// zadanie 6
char znak;

printf("\nPodaj jakis znak: ");
scanf(" %c", &znak);
printf("%c", znak);

char znak1, znak2;

printf("\nPodaj jakies znaki: ");
scanf(" %c %c", &znak1, &znak2); //ignoruje białe znaki
printf("%c %c",znak1, znak2);

// zadanie 7
printf("\nPodaj wynagrodzenie miesieczne w zl:\n");
float zl;
scanf(" %f", &zl);
printf("\n Twoje roczne wynagrodzenie:\t%f", zl*12);
printf("\n Twoje roczne wynagrodzenie w euro:\t%f", zl*12*EURO);
printf("\n Twoje roczne wynagrodzenie w dolarach:\t%f", zl*12*DOLAR);

return 0;
}