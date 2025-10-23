#include <stdio.h>
#include <string.h>

int main() {
  char a[80], b[120]; // make buffers larger for stuffing
  printf("Enter Input String : ");
  scanf("%s", a);

  strcpy(b, "DLESTX"); // starting delimiter
  int n = strlen(a);

  for (int i = 0; i < n; i++) {
    // check if "dle" sequence occurs (case-sensitive)
    if (a[i] == 'd' && a[i + 1] == 'l' && a[i + 2] == 'e') {
      // shift right to make space for inserting another "dle"
      for (int k = n + 3; k > i + 2; k--) {
        a[k] = a[k - 3];
      }
      a[i + 3] = 'd';
      a[i + 4] = 'l';
      a[i + 5] = 'e';
      i = i + 5;
      n = n + 3;
      a[n] = '\0';
    }
  }

  strcat(b, a);        // append stuffed data
  strcat(b, "DLEETX"); // ending delimiter

  printf("Stuffed Data: %s\n", b);

  return 0;
}