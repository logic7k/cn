#include <stdio.h>
void bitStuffing(int n, int arr[]) {
  int brr[40], i, j, k, count;
  i = 0;
  j = 0;
  count = 0;
  while (i < n) {
    if (arr[i] == 1) {
      count = 1;
      brr[j] = arr[i];
      for (k = i + 1; arr[k] == 1 && count < 5 && k < n; k++) {
        j++;
        brr[j] = arr[k];
        count++;
        if (count == 5) {
          j++;
          brr[j] = 0;
        }
        i = k;
      }
    } else {
      brr[j] = arr[i];
    }
    i++;
    j++;
  }
  printf("Stufffed Bites : \n");
  for (i = 0; i < j; i++) {
    printf("%d\t", brr[i]);
  }
}
int main() {
  int n = 6;
  int arr[6] = {1, 1, 1, 1, 1, 1};
  bitStuffing(n, arr);
  return 0;
}