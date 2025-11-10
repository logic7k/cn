
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#define SIZE 2
void sendframe();
int recv_ACK(int data, int seq);
int main() {
  int choice = 1;
  printf("\n***GO BACK-N SLIDING WINDOW PROTOCOL***\n");
  do {
    sendframe();
    printf("\nDo You Want to Continue [1]FOR YES] : ");
    scanf("%d", &choice);
  } while (choice == 1);
}
void sendframe() {
  int data[SIZE], error[SIZE];
  int i, j;
  int count = 0;
  for (i = 0; i < SIZE; i++) {
    printf("\nEnter Data For Packet %d : ", i + 1);
    scanf("%d", &data[i]);
  }
  printf("\n***SENDING PACKETS***\n");
  for (i = 0; i < SIZE; i++) {
    printf("\nPacket %d is Sent ", i + 1);
  }
  for (i = 0; i < SIZE; i++) {
    if (data[i] < 50 && count == 0) {
      error[i] = 0;
    } else {
      count++;
      if (count == 1) {
        printf("\nTransmission Error At Packet %d ", i + 1);
      } else {
        printf("\nPacket %d is Discarded Waiting For Retransmission", i + 1);
      }
      error[i] = 1;
    }
  }
  for (i = 0; i < SIZE; i++) {
    if (error[i] == 0) {
      printf("\nACK Recivied For Packet %d ", recv_ACK(data[i], i) + 1);
    }
  }
  for (i = 0; i < SIZE; i++) {
    if (error[i] == 1) {
      count = i;
    }
  }
  printf("\n***Retransmission from Packet %d***", count);
  for (i = 0; i < SIZE; i++) {
    if (error[i] == 1) {
      printf("\nRetransmitting Packet %d ", i + 1);
      printf("\nACK Recivied For Packet %d ", recv_ACK(data[i], i));
    }
  }
}
int recv_ACK(int data, int seq) {
  sleep(1);
  printf("\nRecivier : Packet %d is Recivied With Data %d ", seq + 1, data);
  return seq;
}
