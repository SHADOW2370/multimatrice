#include<stdio.h>
#include<stdlib.h>
#include"multimatrice.h"
int main(){
int i,j;
int n;
printf("entrer la taille de votre tableau");
scanf("%d",&n);
int t[n][n],b[n][n];
printf("entrer les elements de votre premiere matrice");
for(i=0;i<n;i++){
for(j=0;j<n;j++){
scanf("%d", &t[i][j]);
}
}
printf("entrer les elements de la deuxieme matrice");
for(i=0;i<n;i++){
for(j=0;j<n;j++){
scanf("%d", &b[i][j]);
}
}
int f[n][n];
multimatrice(n,t,b,f);
printf("multiplication des matrices\n");
for(i=0;i<n;i++){
for(j=0;j<n;j++){
printf("%d  ", f[i][j]);
}printf("\n");
}
}


