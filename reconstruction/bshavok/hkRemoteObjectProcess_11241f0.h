// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkOArchive, hkRemoteObjectProcess: EXE_RTTI STANDIN; only what these functions need is declared
// Write8u, Write32, g_remoteProtocolVersion, SendVersion, unk10, outStream: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkOArchive (hkReferencedObject); hkRemoteObjectProcess (hkProcess)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkOArchive
{
public:
    void Write8u(std::uint8_t a_value);  // callee at 0xab7940
    void Write32(std::int32_t a_value);  // callee at 0xab7a00
};

extern std::uint8_t g_remoteProtocolVersion[4];

class hkRemoteObjectProcess : public hkReferencedObject
{
public:
    virtual void SendVersion();

    void*       unk10;      // 10
    hkOArchive* outStream;  // 18
};
