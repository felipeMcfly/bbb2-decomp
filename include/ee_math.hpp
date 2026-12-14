#ifndef BLEACH_EE_MATH_HPP
#define BLEACH_EE_MATH_HPP

#ifdef __MWERKS__
// This prototype enables the native CodeWarrior-compatible driver's sqrt.s intrinsic.
extern "C" float sqrtf(float);
#else
#include <cmath>
#endif

inline float ee_sqrt(float value)
{
#ifdef __MWERKS__
    return sqrtf(value);
#else
    return std::sqrt(value);
#endif
}

#endif
