// Source exposure: mixed (the pinned image listing and its run-time type information; through NiRefObject_263330.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatCoverSearch: EXE_RTTI
// Member816a00, unk00, unk10, unk68, unk70, unk74, unk78, unk7C, unk80, unk84: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiRefObject_263330.h"

class Member816a00
{
public:
    Member816a00(void* a_arg1);
    ~Member816a00();

    std::uint8_t unk00[0x58];  // 00
};

// CombatObject, between the two in the image's type information, is left out.
class CombatCoverSearch : public NiRefObject
{
public:
    CombatCoverSearch(void* a_arg1);
    ~CombatCoverSearch() override;

    Member816a00  unk10;  // 10
    void*         unk68;  // 68
    std::uint8_t  unk70[0x4];  // 70
    std::uint32_t unk74;  // 74
    std::uint32_t unk78;  // 78
    std::uint32_t unk7C;  // 7C
    std::uint32_t unk80;  // 80
    std::uint32_t unk84;  // 84
};
