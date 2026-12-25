// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImpl: declared in thirdparty/scaleform/GRefCountImpl.h
// GRefCountNTSImpl, GRefCountImplCore: declared in thirdparty/scaleform/GRefCountNTSImpl.h
// Obj582270, Clear, shared, local, unk10, unk18, unk20, unk22, unk24: GUESS(low) STANDIN; the class is not identified
// CountedPtr582270, Reset, object: GUESS(low) STANDIN; stands in for GPtr of the community headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountImpl.h"
#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

// Holds one reference to a counted object.
template <class T>
class CountedPtr582270
{
public:
    ~CountedPtr582270()
    {
        if (object) {
            object->Release();
        }
    }

    // Gives the reference back.
    void Reset()
    {
        if (object) {
            object->Release();
        }
        object = nullptr;
    }

private:
    T* object;  // 00
};

// Two counted objects and the state that goes with them.
class Obj582270
{
public:
    ~Obj582270();  // compared: 0x582270

private:
    // Lets go of both objects and puts the state back to its start values.
    void Clear()
    {
        shared.Reset();
        local.Reset();
        unk10 = 0;
        unk18 = 0;
        unk20 = 0;
        unk22 = true;
        unk24 = 0;
    }

    CountedPtr582270<GRefCountImpl>    shared;  // 00
    CountedPtr582270<GRefCountNTSImpl> local;   // 08
    std::uint64_t                      unk10;   // 10
    std::uint64_t                      unk18;   // 18
    std::uint16_t                      unk20;   // 20
    bool                               unk22;   // 22
    std::uint32_t                      unk24;   // 24
};
static_assert(sizeof(Obj582270) == 0x28, "Obj582270 size");
