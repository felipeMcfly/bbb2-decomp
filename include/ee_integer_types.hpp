#ifndef BLEACH_EE_INTEGER_TYPES_HPP
#define BLEACH_EE_INTEGER_TYPES_HPP

#ifdef __MWERKS__
// The local CodeWarrior-compatible frontend has no standard headers.
typedef signed char int8_t;
typedef unsigned char uint8_t;
typedef signed short int16_t;
typedef unsigned short uint16_t;
typedef signed int int32_t;
typedef unsigned int uint32_t;
typedef unsigned int uintptr_t;
typedef signed long long int64_t;
typedef unsigned long long uint64_t;
#else
#include <stdint.h>
#endif

// An address stored in the EE image is always 32 bits, including on x64.
typedef uint32_t ee_address_t;

#endif
