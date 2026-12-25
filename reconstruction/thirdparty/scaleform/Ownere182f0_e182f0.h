// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing, on the merged counted-base, block-array and buffer stand-ins of the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownere182f0, Ownere182f0::~Ownere182f0, Basee182f0, Basee182f0::~Basee182f0, Referencee182f0, Referencee182f0::~Referencee182f0, BlockArraye182f0, BlockArraye182f0::~BlockArraye182f0: GUESS(low) STANDIN; the owner is not identified
// Slot01, Slot02, Slot03: GUESS(low); virtual slots whose names are unknown
// unk08, object, reference, blocks, buffer: GUESS(low)
// CountedCore, BufferOwnere18560: from HeapBuffer_dcd060.h, labelled there; GRefCountNTSImpl: from GRefCountNTSImpl.h, labelled there; Obje18070: from Obje18070.h, labelled there
#pragma once

#include "../../unmapped/support/Obje18070.h"
#include "GRefCountNTSImpl.h"
#include "HeapBuffer_dcd060.h"

#include <cstddef>
#include <cstdint>

// The base class, which leaves two slots to the classes made from it.
class Basee182f0 : public CountedCore
{
public:
    // Nothing of its own to release.
    ~Basee182f0() override {}  // 00

    virtual void Slot01() = 0;  // 01
    virtual void Slot02();      // 02
    virtual void Slot03() = 0;  // 03

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Basee182f0) == 0x20, "Basee182f0 size");

// Holds one reference to an object with a plain (not thread-safe) count.
class Referencee182f0
{
public:
    // Drops the reference.
    ~Referencee182f0()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountNTSImpl* object;  // 00
};

// A block array that empties itself.
class BlockArraye182f0 : public Obje18070
{
public:
    // Frees every block and the array.
    ~BlockArraye182f0() { Functione18070(); }
};

class Ownere182f0 : public Basee182f0
{
public:
    ~Ownere182f0() override;  // compared: 0xe182f0

    void Slot01() override;
    void Slot02() override;
    void Slot03() override;

    Referencee182f0   reference;  // 20
    BlockArraye182f0  blocks;     // 28
    BufferOwnere18560 buffer;     // 48, or the like-shaped BufferOwnere185d0; the listing does not tell them apart
};
static_assert(offsetof(Ownere182f0, reference) == 0x20, "Ownere182f0::reference offset");
static_assert(offsetof(Ownere182f0, blocks) == 0x28, "Ownere182f0::blocks offset");
static_assert(offsetof(Ownere182f0, buffer) == 0x48, "Ownere182f0::buffer offset");
