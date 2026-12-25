// Source exposure: mixed (pinned image and community function boundaries, through the included header).
// Code origin: original reconstruction written from the pinned image listing; the merged twin at 0x1409770 has the same steps.
// SPDX-License-Identifier: CC0-1.0
// ErrorText14097e0, SetConversionError, a_key, Clear, unk00, length, text, gText1b10770, gText1b588fc: GUESS(low) STANDIN; the class is not identified
// NullCheckedLogForwarders, Wrap1328a50, Forward_128baf0, StrLen_128eb90: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/NullCheckedLogForwarders.h"

extern const char gText1b10770[];  // data at 0x1b10770, the start of the message, up to the opening quote
extern const char gText1b588fc[];  // data at 0x1b588fc, the closing quote

// A text of limited length for error messages.
class ErrorText14097e0
{
public:
    // Says that the value stored under a_key cannot be converted.
    void SetConversionError(const char* a_key);  // compared: 0x14097e0

    // Makes the text empty.
    void Clear()
    {
        length = 0;
        text[0] = 0;
    }

    std::uint64_t unk00;        // 000
    std::size_t   length;       // 008
    char          text[0x200];  // 010
};
static_assert(offsetof(ErrorText14097e0, text) == 0x10, "ErrorText14097e0::text offset");
