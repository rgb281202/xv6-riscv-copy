
#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  // psstat does not accept any command-line arguments.
  if (argc != 1) {
    printf("Usage: psstat\n");
    exit(1);
  }

  // Invoke the psstat system call.
  psstat();

  // Successfully finish the program.
  exit(0);
}
