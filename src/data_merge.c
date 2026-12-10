#include<stdio.h>
#include<stdlib.h>
void merge(double A[], int Alen, double B[], int Blen, double C[]);
void merge(double A[], int Alen, double B[], int Blen, double C[]) {
  for(int i=0; i<Alen; i++) {
    C[i] = A[i];
  }
  int j = 0;
  for(int i=Alen; i<Alen+Blen; i++) {
    C[i] = B[j];
    j++;
  }
  for(int i=0; i<Alen+Blen; i++) {
    for(int k=0; k<i; k++) {
      double tmp = 0;
      if(C[i]>C[k]) {
        tmp = C[k];
        C[k] = C[i];
        C[i] = tmp;
      }
    }
  }
}
int main()
{
   int lenA, lenB;
   scanf("%d%d",&lenA,&lenB);
   double *A = malloc(sizeof(double) * lenA);
   double *B = malloc(sizeof(double) * lenB);
   double *C = malloc(sizeof(double) * (lenA + lenB));
   if(A == NULL || B == NULL || C == NULL) {
      return 1;
   }
   for(int i=0;i<lenA;i++) {
      scanf("%lf",&A[i]);
   }
   for(int i=0;i<lenB;i++) {
      scanf("%lf",&B[i]);
   }
   merge(A,lenA,B,lenB,C);
   for(int i=0;i<lenA+lenB;i++) {
     printf("%f\n",C[i]);
   }
   free(A);
   free(B);
   free(C);
   return 0;
}
