// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce78d0 CopyWithoutCharce78d0
// CI hash: 0xce78d0 ?CopyWithoutCharce78d0@@YAXPEBDPEADID@Z
// Adapted bodies: none
#include "FreeFunction_ce78d0.h"

#include <cstring>

// Copies at most a_maxLength characters of a_src and leaves out every a_skip; the result is not terminated.
void CopyWithoutCharce78d0(const char* a_src, char* a_dst, std::uint32_t a_maxLength, char a_skip)
{
    const std::uint32_t length = static_cast<std::uint32_t>(std::strlen(a_src));
    if (length < a_maxLength) {
        a_maxLength = length;
    }
    if (a_src && a_maxLength > 0) {
        std::uint32_t written = 0;
        for (std::uint32_t i = 0; i < a_maxLength; ++i) {
            const char character = a_src[i];
            if (character != a_skip) {
                a_dst[written] = character;
                ++written;
            }
        }
    }
}
