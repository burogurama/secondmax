#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "array_gen.h"
#include "second_max.h"

int cmp(const void* a, const void* b) {
  int x = *(const uint32_t*)a;
  int y = *(const uint32_t*)b;
  if (x < y) return -1;
  if (x > y) return 1;
  return 0;
}

void print_arr(uint32_t* arr, size_t n) {
  printf("[");
  for (int i = 0; i < n - 1; ++i) {
    printf("%u,", arr[i]);
  }
  printf("%u]\n", arr[n - 1]);
}

int main(int argc, char* argv[]) {
  size_t n = 100000;
  uint32_t r = 10;
  unsigned long long b = 1000000;
  uint32_t* arr = (uint32_t*)malloc(n * sizeof(uint32_t));
  double avrg = 0;

  for (unsigned long long i = 0; i < b; ++i) {
    gen_uniform(n, r, arr);
    qsort(arr, n, sizeof(uint32_t), cmp);
    size_t t = linear_secondmax(arr, n);
    avrg += (double)t / b;
    // print_arr(arr, n);
    // printf("%d ==> %zu\n\n", i, t);
  }
  printf("%f", avrg);
  free(arr);

  return 0;
}
