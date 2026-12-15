#define _GNU_SOURCE
#include <pthread.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

const int MAX = 1000000;
int cnt = 0;

void *my_thread(void *unused) {
  for (int i = 0; i < MAX; i++) {
    cnt++;
  }
  return NULL;
}

int main() {
  pthread_t id1;
  if (pthread_create(&id1, NULL, my_thread, NULL) != 0) {
    perror("Unable to create thread.");
    exit(EXIT_FAILURE);
  }

  pthread_t id2;
  if (pthread_create(&id2, NULL, my_thread, NULL) != 0) {
    perror("Unable to create thread.");
    exit(EXIT_FAILURE);
  }

  if (pthread_join(id1, NULL) != 0) {
    perror("Unable to join");
    exit(EXIT_FAILURE);
  }

  if (pthread_join(id2, NULL) != 0) {
    perror("Unable to join");
    exit(EXIT_FAILURE);
  }

  printf("The answer is: %d\n", cnt);
  printf("Done\n");
}
