#include "array_gen.h"

#include <pthread.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

#include "pcg_basic.h"

uint64_t _rseed() {
  struct timespec ts;
  clock_gettime(CLOCK_REALTIME, &ts);
  uint64_t now = (uint64_t)ts.tv_sec * 1000000000ULL + ts.tv_nsec;
  uint64_t pid_tid = (uint64_t)getpid() ^ (uint64_t)pthread_self();
  uint64_t seed = now ^ pid_tid ^ (((uint64_t)rand() << 32) | rand());
  return seed;
}

void gen_uniform(size_t n, uint32_t r, uint32_t* arr) {
  pcg32_random_t rng;
  pcg32_srandom_r(&rng, time(NULL) ^ (intptr_t)&time, _rseed());
  for (int i = 0; i < n; i++) {
    arr[i] = pcg32_boundedrand_r(&rng, r);
  }
}

void gen_normal(size_t n, uint32_t r, uint32_t* arr) {}
