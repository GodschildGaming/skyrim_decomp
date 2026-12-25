// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSMultiTechniqueAttach: EXE_RTTI STANDIN
// Map1741760, Basefe0250: GUESS(low) STANDIN
// Function1f7340, Function1f8070, a_callback, a_value, a_item, unk00, unk08, unk10, g_attach20791b0, Clear, unk04, unk0C, unk18, unk20: GUESS(low)
// BGSMultiTechniqueAttach_1f7d20.h has its own declaration of the class, with the destructor out of line; this unit needs it inline (open R1 work).
#pragma once

#include <cstdint>

// A hash table.
class Map1741760
{
public:
    ~Map1741760() { Clear(); }

    void Clear() { Function1f7340(Function1f8070, true); }
    void Function1f7340(void (*a_callback)(void*), bool a_value);
    static void Function1f8070(void* a_item);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    void* unk10;          // 10
    std::uint64_t unk18;  // 18
    void* unk20;          // 20
};

class Basefe0250
{
public:
    virtual ~Basefe0250();  // 00

    std::uint64_t unk08;  // 08
};

class BGSMultiTechniqueAttach : public Basefe0250
{
public:
    ~BGSMultiTechniqueAttach() { unk10.Clear(); }

    Map1741760 unk10;  // 10
};

extern BGSMultiTechniqueAttach g_attach20791b0;
