// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkLoader: EXE_RTTI
// hkIstream, hkStreamReader: EXE_RTTI STANDIN; only what these functions need is declared
// IsOk, memSizeAndFlags, referenceCount, streamReader, Unk01, Unk02, Load, LoadFile: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkIstream (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkStreamReader;

class hkIstream
{
public:
    hkIstream(const char* a_filename);  // callee at 0xc59d60
    virtual ~hkIstream();               // callee at 0xc59eb0
    hkBool IsOk() const;                // callee at 0xc59ef0

    std::uint16_t   memSizeAndFlags;  // 08
    std::int16_t    referenceCount;   // 0A
    hkStreamReader* streamReader;     // 10
};

class hkLoader : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void* Load(hkStreamReader* a_reader, void* a_arg2, void* a_arg3);
    virtual void* LoadFile(const char* a_filename, void* a_arg2, void* a_arg3);
};
