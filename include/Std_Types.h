#ifndef STD_TYPES_H
#define STD_TYPES_H

#include <stdint.h>  // Cho uint8_t, uint16_t, v.v.

// AUTOSAR-style type definitions
typedef uint8_t  uint8;
typedef uint16_t uint16;
typedef uint32_t uint32;
typedef uint64_t uint64;

typedef int8_t   sint8;
typedef int16_t  sint16;
typedef int32_t  sint32;
typedef int64_t  sint64;

typedef float    float32;
typedef double   float64;

typedef uint8    boolean;
#define TRUE     1u
#define FALSE    0u

#endif // STD_TYPES_H
