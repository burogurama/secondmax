#include "second_max.h"

#include <stddef.h>
#include <stdint.h>

size_t linear_secondmax(uint32_t *arr, size_t n) {
  uint32_t max = arr[n - 1];
  size_t i = n - 2;
  while (i-- >= 0 && arr[i] == max)
    ;
  return n - i;
}

size_t log_secondmax(uint32_t *arr, size_t n) { return (size_t)0; }
