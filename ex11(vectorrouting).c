#include <stdio.h>
#include <stdlib.h>
int dist[10][10], temp[10][10], i, j, k, x, n;
void dvr() {
  for (int m = 0; m < n - 1; m++) {
    for (i = 0; i < n; i++) {
      for (j = 0; j < n; j++) {
        for (k = 0; k < n; k++) {
          if (dist[i][k] + dist[k][j] < dist[i][j]) {
            dist[i][j] = dist[i][k] + dist[k][j];
            temp[i][j] = k;
          }
        }
      }
    }
  }
  for (i = 0; i < n; i++) {
    printf("\nState Value for the Router %d is : ", i + 1);
    for (j = 0; j < n; j++) {
      printf("\nNode %d via %d Distance is %d", j + 1, temp[i][j] + 1,
             dist[i][j]);
    }
  }
}
int main(void) {
  printf("Enter Number of Nodes : ");
  scanf("%d", &n);
  printf("\nEnter Distance Matric : \n");
  for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
      scanf("%d", &dist[i][j]);
      temp[i][j] = j;
    }
    printf("\n");
    dist[i][i] = 0;
  }
  dvr();
  printf("\nEnter the Values of i , j & x : \n");
  scanf("%d%d%d", &i, &j, &x);
  dist[i][j] = x;
  printf("\nAfter Update \n :");
  dvr();
}