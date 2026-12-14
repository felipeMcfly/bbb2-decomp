#ifndef BLEACH_EE_INTEGER_TYPES_HPP
#define BLEACH_EE_INTEGER_TYPES_HPP

// Keep the EE project's public integer names independent of post-2006
// standard-library headers; the CodeWarrior-era frontend may not ship stdint.h.
typedef signed char int8_t;
typedef unsigned char uint8_t;
typedef signed short int16_t;
typedef unsigned short uint16_t;
typedef signed int int32_t;
typedef unsigned int uint32_t;
typedef signed long long int64_t;
typedef unsigned long long uint64_t;

#endif
