#include <stdio.h>
int main() {
  int bucket_size, current_buffer, dropped_amount, outgoing_rate,
      number_of_incoming_packets, incoming_packet_size;
  current_buffer = 0;
  printf("\nEnter The Bucket Size : ");
  scanf("%d", &bucket_size);
  printf("\nEnter The OutGoing Rate : ");
  scanf("%d", &outgoing_rate);
  printf("\nEnter Number of Incoming Packets : ");
  scanf("%d", &number_of_incoming_packets);
  for (int i = 0; i < number_of_incoming_packets; i++) {
    printf("\nEnter The Packet Size For Packet %d : ", i + 1);
    scanf("%d", &incoming_packet_size);
    if (current_buffer + incoming_packet_size <= bucket_size) {
      printf("\nThe Incoming Packet Is Added To The Buffer \n");
      current_buffer += incoming_packet_size;
      printf("\nCurrent Buffer Size %d out of %d ", current_buffer,
             bucket_size);
    } else {
      dropped_amount = incoming_packet_size - (bucket_size - current_buffer);
      printf("\nData OverFlow! %d Amount of Data Dropped ", dropped_amount);
      current_buffer = bucket_size;
      printf("\nCurrent Buffer Size %d out of %d ", current_buffer,
             bucket_size);
    }
    current_buffer -= outgoing_rate;
    if (current_buffer < 0) {
      current_buffer = 0;
    }
    printf("\nAfter OutGoing Rate , Current Buffer Size %d out of %d ",
           current_buffer, bucket_size);
  }
  return 0;
}
