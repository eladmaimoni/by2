// C++ wrapper implementing the C API by forwarding to C++ implementation
#include "ccore_c.h"
#include "ccore.hpp"

int32_t c_add_i32(int32_t a, int32_t b)
{
    return add_i32_cpp(a, b);
}
