// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xabad30 hkBsdSocket::CanRead
// CI hash: 0xabad30 ?CanRead@hkBsdSocket@@UEBA_NXZ
// Adapted bodies: none.
#include "hkBsdSocket_abad30.h"

// Asks without waiting whether data has arrived.
bool hkBsdSocket::CanRead() const
{
    if (socket != ~static_cast<std::uint64_t>(0)) {
        SocketSet     read;
        SocketTimeout timeout = { 0, 0 };
        read.count = 1;
        read.sockets[0] = socket;
        return select(static_cast<int>(socket) + 1, &read, nullptr, nullptr, &timeout) > 0;
    }
    return false;
}
