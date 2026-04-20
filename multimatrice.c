#include<stdio.h>
#include<stdlib.h>
#include"multimatrice.h"
void multimatrice(int n,int t[n][n],int b[n][n],int f[n][n]){
int i,j,k;
for(i=0;i<n;i++){
for(j=0;j<n;j++){

f[i][j]=0;
for(k=0;k<n;k++){
f[i][j]+=t[i][k]*b[k][j];

}
}
}
}
