// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Connection_13d2c80, ConnectionHandles13d2c80, WideText13d2c80, handles, secure, text, block, length, room, a_handles, a_other: GUESS(low) STANDIN; what the connection leads to is not known
// Pair_13d2d70, Function13d2d70: GUESS(low); declared in the included header
// bnet::impl::StdAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <vector>

#include "FreeFunction_13d2d70.h"
#include "StdAllocator.h"

// Text with room for Room characters in place.
template <std::size_t Room>
struct WideText13d2c80
{
    // Starts empty.
    WideText13d2c80() :
        length(0)
    {
        room[0] = 0;
        block.clear();
    }

    std::vector<wchar_t, bnet::impl::StdAllocator<wchar_t>> block;       // 00, for longer texts
    std::size_t                                             length;      // 18
    wchar_t                                                 room[Room];  // 20
};

// The two handles of a connection and one setting.
struct ConnectionHandles13d2c80
{
    ConnectionHandles13d2c80(const ConnectionHandles13d2c80& a_other)
    {
        handles.first = a_other.handles.first;
        handles.second = a_other.handles.second;
        secure = a_other.secure;
    }

    Pair_13d2d70 handles;  // 00
    bool         secure;   // 10
};

// A connection with a text that starts empty.
class Connection_13d2c80
{
public:
    explicit Connection_13d2c80(ConnectionHandles13d2c80& a_handles);
    ~Connection_13d2c80();

    ConnectionHandles13d2c80 handles;  // 000
    WideText13d2c80<0x100>   text;     // 018
};
static_assert(sizeof(Connection_13d2c80) == 0x238, "Connection_13d2c80 size");
