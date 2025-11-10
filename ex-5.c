

#include <stdio.h>
#include <string.h>

int main() {
  char data[20], div[20], temp[40], rec[40];
  int i, j, dl, vl, flag = 0;

  printf("Enter the Data: ");
  scanf("%s", data);
  printf("Enter the Generator: ");
  scanf("%s", div);

  dl = strlen(data);
  vl = strlen(div);
  strcpy(temp, data);
  for (i = 0; i < vl - 1; i++)
    strcat(temp, "0");

  for (i = 0; i <= strlen(temp) - vl; i++)
    if (temp[i] == '1')
      for (j = 0; j < vl; j++)
        temp[i + j] = temp[i + j] == div[j] ? '0' : '1';

  printf("\nCRC: ");
  for (i = dl; i < dl + vl - 1; i++)
    printf("%c", temp[i]);

  strcpy(rec, data);
  strcat(rec, temp + dl); // transmitted code
  printf("\nTransmitted Code: %s", rec);

  printf("\nEnter Received Data: ");
  scanf("%s", temp);

  for (i = 0; i <= strlen(temp) - vl; i++)
    if (temp[i] == '1')
      for (j = 0; j < vl; j++)
        temp[i + j] = temp[i + j] == div[j] ? '0' : '1';

  for (i = strlen(temp) - vl + 1; i < strlen(temp); i++)
    if (temp[i] == '1')
      flag = 1;

  printf(flag ? "\nError detected!" : "\nNo Error detected!");
  return 0;
}
