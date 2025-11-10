#include <stdio.h>
void bitstuffing(int n, int arr[]) {
  int b[10], i, j, k, count = 0;
  i = 0;
  j = 0;
  while (i < n) {
    if (arr[i] == 1) {
      b[j] = arr[i];
      count++;
      for (k = i + 1; arr[k] == 1 && count < 5 && k < n; k++) {
        j++;
        b[j] = arr[k];
        count++;
        if (count == 5) {
          j++;
          b[j] = 0;
          count = 0;
        }
        i = k;
      }
    } else {
      b[j] = arr[i];
    }
    i++;
    j++;
  }
  printf("\nData After Bit Stuffing : ");
  for (i = 0; i < j; i++) {
    printf("\t%d", b[i]);
  }
}
int main() {
  int arr[] = {1, 1, 1, 1, 1, 1};
  bitstuffing(6, arr);
  return 0;
}
