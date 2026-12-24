// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Splitter1129510: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpMoppDefaultSplitter
// Array1129510, Object1129510, data, size, unk0C, unk08, unk10, unk18, unk20, unk30: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Array1129510
{
    // Starts empty.
    Array1129510() :
        data(nullptr),
        size(0)
    {
    }

    void* data;          // 00
    std::int32_t size;   // 08
    std::int32_t unk0C;  // 0C
};

class Object1129510
{
public:
    // Guess: the size is unset and the object holds one reference.
    Object1129510() :
        unk08(0x1FFFF)
    {
    }

    virtual ~Object1129510();

    std::uint32_t unk08;  // 08
};

class Splitter1129510 : public Object1129510
{
public:
    Splitter1129510();
    virtual ~Splitter1129510();

    void* unk10;         // 10
    void* unk18;         // 18
    Array1129510 unk20;  // 20
    Array1129510 unk30;  // 30
};
