#include "kernel/types.h"
#include "user/user.h"

int main(int argc, char *argv[])
{
  if(argc > 2){
    printf("Too many args given_____\n");
  }
  else if(argc < 2){
    printf("No args given_____\n");
  }
  else{
    int n = atoi(argv[1]);
    if(n <= 0){
      printf("Invalid arg_____\n");
    }
    else{
      sleep(n);
    }
  }

  return 0;
  
}