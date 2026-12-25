// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBsdSocket: EXE_RTTI STANDIN; only what these functions need is declared
// SocketSet, count, sockets, SocketTimeout, seconds, microseconds, CanRead, unk10, socket: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkBsdSocket (hkSocket)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct SocketSet
{
    std::uint32_t count;        // 00
    std::uint64_t sockets[64];  // 08
};

struct SocketTimeout
{
    long seconds;       // 00
    long microseconds;  // 04
};

extern "C" int __stdcall select(int a_numSockets, SocketSet* a_read, SocketSet* a_write, SocketSet* a_except,
    const SocketTimeout* a_timeout);

class hkBsdSocket : public hkReferencedObject
{
public:
    virtual bool CanRead() const;

    std::uint8_t  unk10[0x30];  // 10
    std::uint64_t socket;       // 40
};
