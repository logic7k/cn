#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#define DELAY 2
int main() {
  int total_frames, frame_number = 1;
  int i, transmission_time;
  srand(time(NULL));
  total_frames = (rand() % 10) + 1;
  printf("\nTotal Number of Frames : %d ", total_frames);
  while (total_frames > 0) {
    transmission_time = rand() % 10;
    if (transmission_time % 2 == 0) {
      for (i = 0; i < DELAY; i++) {
        printf("\nWaiting for %d seconds ", i + 1);
      }
    }
    printf("\nACK Recivied For Frame Number %d ", frame_number);
    frame_number++;
    total_frames--;
  }
  return 0;
}
