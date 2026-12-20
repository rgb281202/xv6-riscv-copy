#include "kernel/types.h"
#include "user/user.h"

int main(int argc, char* argv[])
{
  if(argc > 1) {
    printf("ERROR: too many arguements");
    exit(1);
  }

  int n = pscount();
  printf("Total allocated processes: %d\n", n);
  exit(0);
}