// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ResetScrapChannels_bc3030, ResetHeapChannels_bc3030, GraphChannel_bc3030, GraphChannel_bc3030::Reset, ChannelPointer_bc3030, HeapChannels_bc3030, ScrapChannels_bc3030: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PollUpdate, object, a_unused, a_ignoreDelta, scrapHeap, channels, capacity, size, a_channels: GUESS(low); resets every channel of an animation graph
#pragma once

#include <cstdint>


// No data members: partial view of GraphChannel_bc3030.
class GraphChannel_bc3030
{
public:
    virtual ~GraphChannel_bc3030();
    virtual void PollUpdate(bool a_ignoreDelta) = 0;
    virtual void Reset() = 0;  // 02
};

// A counted reference to a channel; this code only uses it.
struct ChannelPointer_bc3030
{
    GraphChannel_bc3030* operator->() const { return object; }

    GraphChannel_bc3030* object;  // 00
};

// An array of channels on the general heap.
struct HeapChannels_bc3030
{
    // The range is empty when the size is zero, whatever the pointer holds.
    ChannelPointer_bc3030* begin() const { return size == 0 ? nullptr : channels; }
    ChannelPointer_bc3030* end() const { return size == 0 ? nullptr : channels + size; }

    ChannelPointer_bc3030* channels;  // 00
    std::uint64_t          capacity;  // 08
    std::uint32_t          size;      // 10
};

// The same array on a scrap heap.
struct ScrapChannels_bc3030
{
    // The range is empty when the size is zero, whatever the pointer holds.
    ChannelPointer_bc3030* begin() const { return size == 0 ? nullptr : channels; }
    ChannelPointer_bc3030* end() const { return size == 0 ? nullptr : channels + size; }

    void*                  scrapHeap;  // 00
    ChannelPointer_bc3030* channels;   // 08
    std::uint64_t          capacity;   // 10
    std::uint32_t          size;       // 18
};

void ResetScrapChannels_bc3030(void* a_unused, const ScrapChannels_bc3030& a_channels);
void ResetHeapChannels_bc3030(void* a_unused, const HeapChannels_bc3030& a_channels);
