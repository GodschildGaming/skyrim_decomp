// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1475ee0 Function1475ee0
// Adapted bodies: none
#include "FreeFunction_1475ee0.h"

// Copies up to count bytes from the source buffer when no error is set, null-terminates dst, and returns dst.
char* Function1475ee0(char* dst, std::int32_t count, const Source1475ee0* src)
{
    char* out = dst;
    const char* in = src->data10;
    if (src->error18 == 0 && count > 0)
    {
        std::uint64_t remaining = static_cast<std::uint32_t>(count);
        do
        {
            *out++ = *in++;
        } while (--remaining != 0);
        *out = '\0';
        return dst;
    }
    *dst = '\0';
    return dst;
}
