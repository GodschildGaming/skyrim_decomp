// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpShapePhantom, hkpSimpleShapePhantom: EXE_RTTI
// hkpSimpleShapePhantom::collisionDetails, hkpSimpleShapePhantom::orderDirty: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk4C, unk50: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

// The base; only what this constructor needs is declared.
class hkpShapePhantom
{
public:
    hkpShapePhantom(void* a_arg1, void* a_arg2);  // callee at 0xb65d80
    virtual ~hkpShapePhantom();

    std::uint8_t  unk08[0x44];  // 08
    std::uint32_t unk4C;  // 4C
    std::uint8_t  unk50[0x150];  // 50
};

class hkpSimpleShapePhantom : public hkpShapePhantom
{
public:
    hkpSimpleShapePhantom(void* a_arg1, void* a_arg2, std::uint32_t a_arg3);
    ~hkpSimpleShapePhantom() override;

    hkArray<void*> collisionDetails;  // 1A0
    bool           orderDirty;  // 1B0
};
