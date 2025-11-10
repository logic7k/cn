#include <stdio.h>
#define SIZE 2
int buffer[SIZE], ack[SIZE];
int recvACK(int data, int seq);
int recvACK(int data, int seq) {
  buffer[seq] = data;
  ack[seq] = data;
  printf("\nRecivier : Packet %d Recivied ", seq);
  return seq;
}
int main() {
  int choice = 1, i, pck[SIZE], err[SIZE];
  do {
    for (i = 0; i < SIZE; i++) {
      printf("\nEnter Data For Packet %d : ", i);
      scanf("%d", &pck[i]);
      if (pck[i] >= 50) {
        err[i] = 1;
      } else {
        err[i] = 0;
      }
    }
    for (i = 0; i < SIZE; i++) {
      if (err[i] == 0) {
        printf("\nACK Recivied for Packet %d ", recvACK(pck[i], i));
      }
    }
    for (i = 0; i < SIZE; i++) {
      if (err[i] == 1) {
        printf("\nRetransmitting Packet %d ", i);
        printf("\nACK Recivied for Packet %d ", recvACK(pck[i], i));
      }
    }
    printf("\nRecivier Window Size : ");
    for (i = 0; i < SIZE; i++) {
      printf("\t%d", buffer[i]);
    }
    printf("\nDo You Want to Continue [Press (1) to Continue]: ");
    scanf("%d", &choice);
  } while (choice == 1);
}
