#include <stdio.h>
#define n 3
int buff[n], ack[n];
int rec(int data, int seq);
int rec(int data, int seq) {
  buff[seq] = data;
  ack[seq] = 1;
  printf("Recivier : Packet %d Recivied\n", seq);
  return seq;
}
int main(void) {
  int ch;
  int data[n], err[n];
  for (int i = 0; i < n; i++) {
    data[i] = 0;
    err[i] = 0;
  }
  while (1) {
    printf("Enter Your Choice : 1]Send Data , 2]EXIT");
    scanf("%d", &ch);
    if (ch == 2) {
      break;
    }
    for (int i = 0; i < n; i++) {
      printf("\nEnter Data for Packet %d :\n", i);
      scanf("%d", &data[i]);
      if (data[i] >= 50) {
        err[i] = 1;
        printf("\nPacket %d Contains Error : \n", i);
      }
    }
    for (int i = 0; i < n; i++) {
      if (!err[i]) {
        printf("Ack Recivied %d \n", rec(data[i], i));
      }
    }
    for (int i = 0; i < n; i++) {
      if (err[i]) {
        printf("Retransmitting  %d Ack : %d", i, rec(data[i], i));
      }
    }
    printf("\nRecivier Window : ");
    for (int i = 0; i < n; i++) {
      printf("%d\t", buff[i]);
    }
  }
}