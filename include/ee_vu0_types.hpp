#ifndef BLEACH_EE_VU0_TYPES_HPP
#define BLEACH_EE_VU0_TYPES_HPP

#include "ee_integer_types.hpp"

// VU0 quadword loads and stores require 16-byte alignment.
#if defined(_MSC_VER)
typedef __declspec(align(16)) float sceVu0FVECTOR[4];
#else
typedef float sceVu0FVECTOR[4] __attribute__((aligned(16)));
#endif
typedef sceVu0FVECTOR sceVu0FMATRIX[4];

#endif
