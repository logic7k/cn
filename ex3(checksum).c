#include <stdio.h>
#include <stdlib.h>
int main() {
  int data[20], n, i, choice, err, pos;
  int sum = 0;
  printf("Enter The Number of Items ");
  scanf("%d", &n);
  printf("Enter %d Number of Data Items \n", n);
  for (i = 0; i < n; i++) {
    scanf("%d", &data[i]);
    sum += data[i];
  }
  data[i] = ~sum + 1;
  n++;
  while (1) {
    printf("Enter Your Choice : 1],2],3]\n");
    scanf("%d", &choice);
    if (choice == 1) {
      sum = 0;
      printf("The Recivied Data Items (Including CheckSum) :\n");
      for (i = 0; i < n; i++) {
        printf("%d\t", data[i]);
        sum += data[i];
      }
      if (sum == 0) {
        printf("\nThe Data Items Are Recivied Without Any Errors \n");
      }
    } else if (choice == 2) {
      printf("Enter The Position and Value of The Error To Be Introduced\n");
      scanf("%d%d", &pos, &err);
      data[pos - 1] = err;
      sum = 0;
      printf("The Recivied Data Items (Including CheckSum) :\n");
      for (i = 0; i < n; i++) {
        printf("%d\t", data[i]);
        sum += data[i];
      }
      if (sum == 0) {
        printf("\nThe Data Items Are Recivied Without Any Errors \n");
      } else {
        printf("\nThe Data Items Recivied Contains Errors\n");
      }
    } else {
      exit(0);
    }
  }
  return 0;
}