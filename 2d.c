#include<stdio.h>
void main()
{
  int i,j,r,c,n;
  printf("enter the rows and columns:\n");
  scanf("%d%d",&r,&c);
  int  a[r][c];
  for(i=0;i<r;i++){
    for(j=0;j<c;j++){
  scanf("%d",&a[i][j]);
  }}
    for(i=0;i<r;i++){
    for(j=0;j<c;j++){
  printf("%d",a[i][j]);
  }
  printf("\n");
  }
  if(r==c){
  printf("matrix trace is posiible\n");
  for(i=0;i<r;i++){
   for(j=0;j<c;j++){
  if(i==j){
    n+=a[i][j];
    }}}
    printf("%d",n);}
    else{
    printf("not a square matrix");
    }
    }
