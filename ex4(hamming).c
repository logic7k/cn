#include <stdio.h>
int data[4], cd[7], s[3], rd[7];
void read_data();
void generate_codeWord();
void generate_Syndrome();
void checker();
void send_data();
void read_data() {
  printf("Enter 4 Bits one By one : \n");
  int i;
  for (i = 0; i < 4; i++) {
    scanf("%d", &data[i]);
  }
}
void generate_codeWord() {
  cd[0] = data[0] ^ data[1] ^ data[2];
  cd[1] = data[1] ^ data[2] ^ data[3];
  cd[2] = data[0] ^ data[1] ^ data[3];
  cd[3] = data[0];
  cd[4] = data[1];
  cd[5] = data[2];
  cd[6] = data[3];
  printf("\nGenerated code word is : \n");
  for (int i = 0; i < 7; i++) {
    printf("%d\t", cd[i]);
  }
}
void send_data() {
  int c, pos, err;
  printf("\nDo You want to introduce an Error : 1]Yes , 2]NO : \n");
  scanf("%d", &c);
  for (int i = 0; i < 7; i++) {
    rd[i] = cd[i];
  }
  if (c == 1) {
    printf("\nEnter the pos\n");
    scanf("%d", &pos);
    rd[pos - 1] = !rd[pos - 1];
  }
  printf("\nRecivied Data : \n");
  for (int i = 0; i < 7; i++) {
    printf("%d\t", rd[i]);
  }
}
void generate_Syndrome() {
  s[2] = rd[2] ^ rd[3] ^ rd[4] ^ rd[6];
  s[1] = rd[1] ^ rd[4] ^ rd[5] ^ rd[6];
  s[0] = rd[0] ^ rd[3] ^ rd[4] ^ rd[5];
  printf("\nGenerated Syndrome : \n");
  for (int i = 0; i < 3; i++) {
    printf("%d\t", s[i]);
  }
}
void checker() {
  if (s[2] == 0 && s[1] == 0 && s[0] == 0) {
    printf("NO Error");
  } else if (s[2] == 0 && s[1] == 0 && s[0] == 1) {
    printf("Error is in r0");
  } else if (s[2] == 0 && s[1] == 1 && s[0] == 0) {
    printf("Error is in r1");
  } else if (s[2] == 0 && s[1] == 1 && s[0] == 1) {
    printf("Error is in b2");
  } else if (s[2] == 1 && s[1] == 0 && s[0] == 0) {
    printf("Error is in r2");
  } else if (s[2] == 1 && s[1] == 0 && s[0] == 1) {
    printf("Error is in b0");
  } else if (s[2] == 1 && s[1] == 1 && s[0] == 0) {
    printf("Error is in b3");
  } else if (s[2] == 1 && s[1] == 1 && s[0] == 1) {
    printf("Error is in b1");
  }
}
int main() {
  read_data();
  generate_codeWord();
  send_data();
  generate_Syndrome();
  checker();
  return 0;
}