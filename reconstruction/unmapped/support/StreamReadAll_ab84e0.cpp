// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: StreamReadAll_ab84e0::TransferAll.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xab84e0 StreamReadAll_ab84e0::TransferAll
// CI hash: 0xab84e0 ?TransferAll@StreamReadAll_ab84e0@@QEAAHPEAXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141990000_7_o2.cpp:641
// Adapted bodies: StreamReadAll_ab84e0::TransferAll.
// CrashLogger lists 0xab84e0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "StreamReadAll_ab84e0.h"

// Repeats the transfer with what is left; a transfer of zero bytes ends it early.
std::int32_t StreamReadAll_ab84e0::TransferAll(void* a_buffer, std::int32_t a_count)
{
    std::int32_t done = 0;
    while (done < a_count) {
        const std::int32_t step = channel->Transfer(static_cast<char*>(a_buffer) + done, a_count - done);
        done += step;
        if (step == 0) {
            return done;
        }
    }
    return a_count;
}
