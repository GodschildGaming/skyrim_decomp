// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2aa210 Function2aa210

#include "FreeFunction_2aa210.h"

#include <cstring>

// Under thread memory tag 0x39, copies a 16-byte header and trailing payload from a_src into a_out, returning false if inputs are invalid.
bool Function2aa210(void*, const std::uint8_t* a_src, std::uint32_t a_srcLen, Out_2aa210* a_out)
{
    AllocTagGuard_2aa210 tagGuard(0x39u);
    bool                 result = false;
    if (a_src != nullptr && a_srcLen != 0u && a_out != nullptr && a_srcLen > sizeof(Header_2aa210)) {
        std::memcpy(&a_out->header10, a_src, sizeof(Header_2aa210));
        const std::int32_t        payloadLen = static_cast<std::int32_t>(a_srcLen - sizeof(Header_2aa210));
        const std::uint8_t* const payload = a_src + sizeof(Header_2aa210);
        if (payloadLen != 0) {
            ByteBuf_2aa210&    buf = a_out->buf20;
            const std::int32_t cap = buf.capAndFlags0C & 0x3FFFFFFF;
            if (cap < payloadLen) {
                const std::int32_t doubled = cap * 2;
                const std::int32_t newCap = (payloadLen < doubled) ? doubled : payloadLen;
                Reserve_aa36f0(&g_hkMem20bce08, &buf, newCap, 1);
            }
            buf.size08 = payloadLen;
            std::memcpy(buf.data00, payload, static_cast<std::uint32_t>(payloadLen));
            result = true;
        }
    }
    return result;
}
