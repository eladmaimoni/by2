// C interface for ccore
#ifndef CCORE_C_H
#define CCORE_C_H

#include <stdint.h>

#ifdef __cplusplus
extern "C"
{
#endif

    // Adds two 32-bit integers and returns the result.
    int32_t c_add_i32(int32_t a, int32_t b);

#ifdef __cplusplus
}
#endif

#endif // CCORE_C_H
