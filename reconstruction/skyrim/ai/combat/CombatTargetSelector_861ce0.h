// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through NiRefObject_263330.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetSelector: EXE_RTTI
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// _handle, Function561900, unk10, unk18, unk1C, unk20: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiRefObject_263330.h"

// A reference handle that starts empty.
struct ObjectRefHandle
{
    ObjectRefHandle() : _handle(0) {}

    std::uint32_t _handle;  // 00
};

void Function561900(void* a_arg1, void* a_arg2);

// CombatObject, between the two in the image's type information, is left out.
class CombatTargetSelector : public NiRefObject
{
public:
    CombatTargetSelector(void* a_arg1, std::uint32_t a_arg2);
    ~CombatTargetSelector() override;

    void*           unk10;  // 10
    ObjectRefHandle unk18;  // 18
    std::uint32_t   unk1C;  // 1C
    std::uint32_t   unk20;  // 20
};
