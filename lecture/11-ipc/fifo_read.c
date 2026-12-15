#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>

int main() {
  int fd = open("/tmp/fifo_test", O_RDONLY);
  char buf[100];
  read(fd, buf, 100);
  printf("Received: %s\n", buf);
  close(fd);
  exit(EXIT_SUCCESS);
}
