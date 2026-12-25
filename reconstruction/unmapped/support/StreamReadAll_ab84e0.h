// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// StreamReadAll_ab84e0::TransferAll, StreamReadAll_ab84e0, Channel_ab84e0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Transfer, unk00, unk08, channel, a_buffer, a_count: GUESS(low); a stream that passes a buffer to its channel until all of it is through
#pragma once

#include <cstdint>


// The channel under the stream; a transfer may handle fewer bytes than asked for.
class Channel_ab84e0
{
public:
    virtual void         Unk00();
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual void         Unk04();
    virtual void         Unk05();
    virtual std::int32_t Transfer(void* a_buffer, std::int32_t a_count);  // 06
};

// Partial view of StreamReadAll_ab84e0: the channel at 0x10.
struct StreamReadAll_ab84e0
{
    // Returns how many bytes went through.
    std::int32_t TransferAll(void* a_buffer, std::int32_t a_count);

    std::uint64_t   unk00;    // 00
    std::uint64_t   unk08;    // 08
    Channel_ab84e0* channel;  // 10
};
