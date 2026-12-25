// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_4_o2.cpp:598
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_c_gs.cpp:72
// DecodeString, GetLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ScaleformHeape43af0, ScaleformHeape43af0::Alloc, ScaleformHeape43af0::AllocAligned, ScaleformHeape43af0::Free: GUESS(low) STANDIN
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk0B, g_scaleformHeap3275ae0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The heap of the user interface library; partial view with the calls that hand out memory.
class ScaleformHeape43af0
{
public:
    virtual void  Unk00();                                                                     // 00
    virtual void  Unk01();                                                                     // 01
    virtual void  Unk02();                                                                     // 02
    virtual void  Unk03();                                                                     // 03
    virtual void  Unk04();                                                                     // 04
    virtual void  Unk05();                                                                     // 05
    virtual void  Unk06();                                                                     // 06
    virtual void  Unk07();                                                                     // 07
    virtual void  Unk08();                                                                     // 08
    virtual void* AllocAligned(std::size_t a_size, std::size_t a_align, const void* a_info);   // 09
    virtual void* Alloc(std::size_t a_size, const void* a_info);                               // 0A
    virtual void  Unk0B();                                                                     // 0B
    virtual void  Free(void* a_ptr);                                                           // 0C
};

extern ScaleformHeape43af0* g_scaleformHeap3275ae0;  // data at 0x3275ae0

// Counts the characters of a UTF-8 text; a size of -1 means that it ends at its terminator.
std::int64_t GetLength(const char* a_utf8, std::int64_t a_size);  // callee at 0xd05b60

// Turns UTF-8 bytes into wide characters and returns how many were written.
std::size_t DecodeString(wchar_t* a_buffer, const char* a_utf8, std::int64_t a_size);  // callee at 0xd04c20
