#ifndef ARRAY_GEN_H
#define ARRAY_GEN_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

void gen_uniform(size_t n, uint32_t r, uint32_t* arr);

void gen_normal(size_t n, uint32_t r, uint32_t* arr);

#endif  // ARRAY_GEN_H
