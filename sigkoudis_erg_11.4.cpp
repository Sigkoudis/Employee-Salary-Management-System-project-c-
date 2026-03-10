#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
struct ypallhlos {
    char *onoma;
    int arithmosMitroou;
    int eidosPtyxiou;
    int yperories;
    double basikosMisthos;
    double telikosMisthos;
};
void gemismaPedion(struct ypallhlos *yp, const char *name, int am, int ptyxio, int yperories, double misthos) {
    yp->onoma = (char *)realloc(yp->onoma, (strlen(name) + 1) * sizeof(char));
    strcpy(yp->onoma, name);
    yp->arithmosMitroou = am;
    yp->eidosPtyxiou = ptyxio;
    yp->yperories = yperories;
    yp->basikosMisthos = misthos;
}
double returnTMisthos(struct ypallhlos *yp) {
    double bonus;
    switch (yp->eidosPtyxiou) {
        case 1: bonus = 300; break;
        case 2: bonus = 150; break;
        case 3: bonus = 100; break;
        case 4: bonus = 50; break;
        default: bonus = 0; break;
    }
    return yp->basikosMisthos + (yp->yperories * 20) + bonus;
}
void setTMAll(struct ypallhlos *yp, int n) {
    for (int i = 0; i < n; i++) {
        yp[i].telikosMisthos = returnTMisthos(&yp[i]);
    }
}
void emfanihPedion(struct ypallhlos *yp) {
    printf("name: %s\n", yp->onoma);
    printf("aM = %d\n", yp->arithmosMitroou);
    printf("ptyxio = %d\n", yp->eidosPtyxiou);
    printf("yperories = %d\n", yp->yperories);
    printf("basikosMisthos = %.6lf\n", yp->basikosMisthos);
    printf("telikosMisthos = %.6lf\n", yp->telikosMisthos);
}
void swapYpiYpi1(struct ypallhlos *yp1, struct ypallhlos *yp2) {
    struct ypallhlos temp = *yp1;
    *yp1 = *yp2;
    *yp2 = temp;
}
int returnThesiMaxTM(struct ypallhlos *yp, int n) {
    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (yp[i].telikosMisthos > yp[maxIndex].telikosMisthos) {
            maxIndex = i;
        }
    }
    return maxIndex;
}
main() 
{
	int n;
    do
 {
 printf("Give an integer number n <= 50 \n");
 scanf("%d", &n);
 }
 while ( n > 50);
    struct ypallhlos *yp = (struct ypallhlos *)malloc(n * sizeof(struct ypallhlos));
    for (int i = 0; i < n; i++) {
        yp[i].onoma = (char *)malloc(50 * sizeof(char));
        printf("Give name of ypallhlos yp[%d]: ", i);
        scanf("%s", yp[i].onoma);
        printf("Give aM of ypallhlos yp[%d]: ", i);
        scanf("%d", &yp[i].arithmosMitroou);
        printf("Give ptyxio of ypallhlos yp[%d]: ", i);
        scanf("%d", &yp[i].eidosPtyxiou);
        printf("Give yperories of ypallhlos yp[%d]: ", i);
        scanf("%d", &yp[i].yperories);
        printf("Give basikosMisthos of ypallhlos yp[%d]: ", i);
        scanf("%lf", &yp[i].basikosMisthos);
    }
    setTMAll(yp, n);
    for (int i = 0; i < n; i++) {
        printf("ypallhlos yp[%d]:\n", i);
        emfanihPedion(&yp[i]);
    }
    srand(time(NULL));
    int index = rand() % (n - 1);
    printf("\npinakas after Swap yp[%d] <--> yp[%d]\n", index, index + 1);
    swapYpiYpi1(&yp[index], &yp[index + 1]);
    for (int i = 0; i < n; i++) {
        printf("ypallhlos yp[%d]:\n", i);
        emfanihPedion(&yp[i]);
    }
    int maxIndex = returnThesiMaxTM(yp, n);
    printf("\nPedia ypallhlou yp[%d] me maxTM:\n", maxIndex);
    emfanihPedion(&yp[maxIndex]);
    system("Pause");
}
