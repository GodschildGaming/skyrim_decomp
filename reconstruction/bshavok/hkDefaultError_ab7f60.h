// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDefaultError: EXE_RTTI
// unk10, unk18, unk1C, unk20, unk30, unk38: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// hkError, between the two in the image's type information, is left out.
class hkDefaultError : public hkReferencedObject
{
public:
    hkDefaultError(void* a_arg1, void* a_arg2);
    ~hkDefaultError() override;

    void*          unk10;  // 10
    std::uint32_t  unk18;  // 18
    std::int32_t   unk1C;  // 1C
    hkArray<void*> unk20;  // 20
    void*          unk30;  // 30
    void*          unk38;  // 38
};
