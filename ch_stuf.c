#include <stdio.h>
#include <string.h>
int main() {
  char a[100], b[100];
  int i;
  printf("Enter The data :");
  scanf("%s", a);
  strcpy(b, "DLESTX");
  int n = strlen(a);
  for (i = 0; i < n; i++) {
    if (a[i] == 'd' && a[i + 1] == 'l' && a[i + 2] == 'e') {
      for (int k = n + 3; k > i + 2; k--) {
        a[k] = a[k - 3];
      }
      n = n + 3;
      a[i + 3] = 'd';
      a[i + 4] = 'l';
      a[i + 5] = 'e';
      i = i + 5;
    }
  }
  strcat(b, a);
  strcat(b, "DLEETX");
  printf("\nData After Character Stuffing : %s", b);
}
