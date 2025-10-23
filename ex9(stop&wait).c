#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#define RETRY_DELAY 2
int main() {
  int totalFrames, frameNumber = 1, transmissionStatus, i;
  totalFrames = (rand() % 10) + 1;
  printf("\nTotal Number of Frames is %d\n", totalFrames);
  while (totalFrames > 0) {
    printf("\nSending Frame %d \n", frameNumber);
    transmissionStatus = rand() % 10;
    if (transmissionStatus % 2 == 0) {
      for (i = 0; i < RETRY_DELAY; i++) {
        printf("\nWaiting for %d Seconds \n", i);
      }
      sleep(RETRY_DELAY);
      transmissionStatus = rand() % 10;
      printf("\nRe-Sending Frame %d \n", frameNumber);
    }
    printf("\nACk Recivied for Frame %d\n", frameNumber);
    frameNumber++;
    totalFrames--;
  }
  return 0;
}