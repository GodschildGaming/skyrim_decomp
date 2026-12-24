// Source exposure: mixed (the pinned image listing; community declarations through the included merged header).
// Code origin: written from the pinned image listing after its twin 0x6f12b0 (leaves/NullSafePtrGet.cpp); the class and the members are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a0e20 Character_6a0e20::GetUnk140UnkEC
// CI hash: 0x6a0e20 ?GetUnk140UnkEC@Character_6a0e20@@QEBAEXZ
// Adapted bodies: the compared body, from its twin 0x6f12b0 (leaves/NullSafePtrGet.cpp)
#include "Character_6a0e20.h"

// Returns one byte of the object at 0x140, or 0 without that object.
std::uint8_t Character_6a0e20::GetUnk140UnkEC() const
{
    return unk140 ? unk140->unkEC : 0;
}
