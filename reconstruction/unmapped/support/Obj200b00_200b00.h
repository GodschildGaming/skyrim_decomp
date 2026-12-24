// Source exposure: mixed (the pinned image listing; the smart pointer of a shared header with community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj200b00, Obj200b00::Obj200b00, unk00, unk04, unk08, object, a_object, a_unk08, a_unk00: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

// A record holding a counted reference to an object and two plain values.
class Obj200b00
{
public:
    Obj200b00(NiRefObject* a_object, void* a_unk08, std::uint32_t a_unk00);

    std::uint32_t unk00;            // 00
    bool unk04;                     // 04
    void* unk08;                    // 08
    NiPointer<NiRefObject> object;  // 10
};
