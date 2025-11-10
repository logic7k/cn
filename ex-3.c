#include<stdio.h>
#include<stdlib.h>
int main(void){
  int i,count_of_items,choice,error_position,error_value,sum = 0;
  int data_array[10];
  printf("Enter Number of Items : ");
  scanf("%d",&count_of_items);
  printf("\nEnter The data For %d Number of Items : \n",count_of_items);
  for(i =0;i<count_of_items;i++){
    scanf("%d",&data_array[i]);
    sum += data_array[i];
  }
  data_array[i] = ~sum +1;
  count_of_items += 1;
  printf("\nEnter Your Choice From The Menu Below : \n1]SEND THE DATA WITHOUT ERROR \n2]SEND DATA WITH ERROR \n3]EXIT\n");
  scanf("%d",&choice);
  if(choice == 1){
    sum = 0;
  }else if(choice == 2){
    printf("\nEnter the Error Position And Error Value to Introduce :\n");
    scanf("%d%d",&error_position,&error_value);
    data_array[error_position - 1] = error_value;
    sum = 0;
  }else{
    exit(0);
  }
  for( i= 0;i<count_of_items;i++){
    sum += data_array[i];
  }
  printf("\nThe Recivied Data [INCLUDING CHECKSUM] : ");
  for(i =0 ;i< count_of_items;i++){
    printf("\t%d",data_array[i]);
  }
  if(sum == 0){
    printf("\nThe Recivied Data Does not Contain Any Error\n");
  }else{
    printf("\nThe Recivied Data Contains Error\n");
  }
}