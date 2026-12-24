// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1467620 Function1467620
// Adapted bodies: none.
#include "FreeFunction_1467620.h"

// Read the frame length and locate the data following its encoded length field.
Payload_1467620 Function1467620(const unsigned char* const* frame)
{
    unsigned char length = (*frame)[1] & 0x7f;
    if (length <= 125) {
        return {*frame + 2, length};
    } else if (length == 126) {
        std::uint16_t value;
        std::memcpy(&value, *frame + 2, sizeof(value));
        std::uint64_t size = DecodeShort_1467620(value);
        return {*frame + 4, size};
    } else if (length == 127) {
        std::uint64_t value;
        std::memcpy(&value, *frame + 2, sizeof(value));
        std::uint64_t size = DecodeLong_1467620(value);
        return {*frame + 10, size};
    }
    return {nullptr, 0};
}
