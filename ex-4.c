#include <stdio.h>
#include <stdlib.h>
int data[4], cd[7], s[3], i;
void read_data();
void generate_codeword();
void send_data();
void generate_syndrome();
void checker();

int main(void) {
  read_data();
  generate_codeword();
  send_data();
  generate_syndrome();
  checker();
}
void read_data() {
  printf("\nEnter 4 - Digit Data One Digit - By - One Digit : \n");
  for (i = 0; i < 4; i++) {
    scanf("%d", &data[i]);
  }
  printf("\nRecivied Data Word : ");
  for (i = 0; i < 4; i++) {
    printf("\t%d", data[i]);
  }
}

void generate_codeword() {
  cd[0] = data[0] ^ data[1] ^ data[2];
  cd[1] = data[1] ^ data[2] ^ data[3];
  cd[2] = data[0] ^ data[1] ^ data[3];
  cd[3] = data[0];
  cd[4] = data[1];
  cd[5] = data[2];
  cd[6] = data[3];
  printf("\nGenerated Code Word : ");
  for (i = 0; i < 7; i++) {
    printf("\t%d", cd[i]);
  }
}
void send_data() {
  int choice, error_positon;
  printf("\nChoose an Option From The Below Menu :\n1]SEND DATA WITHOUT "
         "ERROR\n2]SEND DATA WITH ERROR\n3]EXIT\n");
  scanf("%d", &choice);
  if (choice == 2) {
    printf("\nEnter The Error Position To Introduce : ");
    scanf("%d", &error_positon);
    cd[error_positon - 1] = !cd[error_positon - 1];
  } else if (choice != 2 && choice != 1) {
    exit(0);
  }
}
void generate_syndrome() {
  s[2] = cd[2] ^ cd[3] ^ cd[4] ^ cd[6];
  s[1] = cd[1] ^ cd[4] ^ cd[5] ^ cd[6];
  s[0] = cd[0] ^ cd[3] ^ cd[4] ^ cd[5];
  printf("\nGenerated Syndrome : ");
  for (i = 0; i < 3; i++) {
    printf("\t%d", s[i]);
  }
}
void checker() {
  int count = 0;
  printf("\nRecivied Data : ");
  for (i = 0; i < 7; i++) {
    printf("\t%d", cd[i]);
  }
  if (s[2] == 0 && s[1] == 0 && s[0] == 0) {
    printf("\nThe Recivied Data Has No Error \n");
    count = 1;
  } else if (s[2] == 0 && s[1] == 0 && s[0] == 1) {
    printf("\nThe Error is At The Position R0\n");
    cd[0] = !cd[0];
  } else if (s[2] == 0 && s[1] == 1 && s[0] == 0) {
    printf("\nThe Error is At the Position R1\n");
    cd[1] = !cd[1];
  } else if (s[2] == 0 && s[1] == 1 && s[0] == 1) {
    printf("\nThe Error is At the Position B2\n");
    cd[5] = !cd[5];
  } else if (s[2] == 1 && s[1] == 0 && s[0] == 0) {
    printf("\nThe Error is At the Position R2\n");
    cd[2] = !cd[2];
  } else if (s[2] == 1 && s[1] == 0 && s[0] == 1) {
    printf("\nThe Error is At The Position B0\n");
    cd[3] = !cd[3];
  } else if (s[2] == 1 && s[1] == 1 && s[0] == 0) {
    printf("\nThe Error is At The Positon B3\n");
    cd[6] = !cd[6];
  } else if (s[2] == 1 && s[1] == 1 && s[0] == 1) {
    printf("\nThe Error is At The Position B1\n");
    cd[4] = !cd[4];
  }
  if (!count) {
    printf("\nRecivied Data After Correction : ");
    for (i = 0; i < 7; i++) {
      printf("\t%d", cd[i]);
    }
  }
}
