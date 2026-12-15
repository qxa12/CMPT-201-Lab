#include <fcntl.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

int main() {
  // Open file (Create, R&W)
  int fd = open("tmp", O_RDWR | O_CREAT | O_TRUNC, S_IRUSR | S_IWUSR);

  // Write data
  char *msg = "Hello, hope this works well!\n";
  int res = write(fd, msg, strlen(msg));

  while (true) {
    sleep(30);
  }
}
