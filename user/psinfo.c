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
  psinfo(n);
  
  exit(0);
}