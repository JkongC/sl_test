#ifndef MATH_VEC_H_
#define MATH_VEC_H_

#include "Dll.h"

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

struct MYAPI Vec
{
    float x;
    float y;
    float z;
};

MYAPI Vec add_vec(const Vec* v1, const Vec* v2);
MYAPI Vec sub_vec(const Vec* v1, const Vec* v2);

#ifdef __cplusplus
}
#endif // __cplusplus

#endif // MATH_VEC_H_