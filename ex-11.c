#include <stdio.h>
int dist[10][10], temp[10][10], i, j, k, n, x;
void dvr() {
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
  for (i = 0; i < n; i++) {
    printf("\nState Value for Router %d is : \n", i + 1);
    for (j = 0; j < n; j++) {
      printf("\nDistance from %d to %d is : %d ", j + 1, temp[i][j] + 1,
             dist[i][j]);
    }
  }
}
int main(void) {
  printf("\nEnter Number of Nodes : ");
  scanf("%d", &n);
  printf("\nEnter The Data :\n");
  for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
      scanf("%d", &dist[i][j]);
      temp[i][j] = j;
    }
    dist[i][i] = 0;
    printf("\n");
  }
  dvr();
  printf("\nEnter The Value of i & j : ");
  scanf("%d%d", &i, &j);
  printf("\nEnter the value of the Cost : ");
  scanf("%d", &x);
  dist[i][j] = x;
  dvr();
}
