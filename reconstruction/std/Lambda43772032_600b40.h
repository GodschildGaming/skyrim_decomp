// Source exposure: mixed (the pinned image listing; run-time type names of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambda43772032: GUESS(low) STANDIN; the lambda of the table at 0x1900800, named after the first 8 characters of its RTTI name hash
// BSPlatform::BNetResult: EXE_RTTI; name and kind from the table's type name
// HashTextce2240, a_hash, a_text, a_unk2, a_result, g_textHash600b40, g_emptyHash600b40: GUESS(low) STANDIN
// Function95b110: from the included header, labelled there
#pragma once

#include <cstdint>
#include <functional>

#include "../unmapped/support/FreeFunction_95b110.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

void HashTextce2240(std::uint32_t* a_hash, const char* a_text, std::uint32_t a_unk2);  // callee at 0xce2240; merged units read the last number as a seed or as a mode

extern std::uint32_t g_textHash600b40;   // data at 0x20b4c48
extern std::uint32_t g_emptyHash600b40;  // data at 0x20b4c58

// The callable of the table at 0x1900800, called with (BSPlatform::BNetResult, std::uint64_t, const char*). It captures nothing.
struct Lambda43772032
{
    // Keeps the hash of the text of a successful answer and passes the news on unless the text is empty.
    // noexcept: the exception data of the call slot ends the program when the lambda throws.
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t, const char* a_text) const noexcept
    {
        if (a_result == 0) {
            HashTextce2240(&g_textHash600b40, a_text, 0);
            if (g_textHash600b40 != g_emptyHash600b40) {
                Function95b110();
            }
        }
    }
};
