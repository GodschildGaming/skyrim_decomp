// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SeekSize_eaa8b0::GetSize, SeekSize_eaa8b0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Unk00, Unk01, Unk02, Unk03, Tell, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Seek, a_offset, a_origin, kFromStart, kFromEnd: GUESS(low); a file whose size is found by seeking to its end
#pragma once

#include <cstdint>


// No data members: partial view of SeekSize_eaa8b0.
class SeekSize_eaa8b0
{
public:
    enum Origin : std::int32_t
    {
        kFromStart = 0,
        kFromEnd = 2
    };

    virtual void         Unk00();
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual std::int32_t Tell();  // 04
    virtual void         Unk05();
    virtual void         Unk06();
    virtual void         Unk07();
    virtual void         Unk08();
    virtual void         Unk09();
    virtual void         Unk0A();
    virtual void         Unk0B();
    virtual void         Unk0C();
    virtual void         Unk0D();
    virtual std::int32_t Seek(std::int32_t a_offset, Origin a_origin);  // 0E

    std::int32_t GetSize();
};
