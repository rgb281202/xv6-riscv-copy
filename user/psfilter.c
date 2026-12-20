#include "kernel/types.h"
#include "user/user.h"

int main(int argc, char *argv[])
{
  if(argc > 2){
    printf("Too many args given_____\n");
    exit(1);
  }
  else if(argc < 2){
    printf("No args given_____\n");
    exit(1);
  }
  
  int n = atoi(argv[1]);
  int counter = psfilter(n);
  
  if(counter == 0) {
    printf("No matching process found.");
    exit(1);
  }
  
  printf("\nTotal matching process: %d\n", counter);
  exit(0);
}