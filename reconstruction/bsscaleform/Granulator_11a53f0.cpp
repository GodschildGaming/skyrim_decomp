// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_d_o2.cpp:1066
// 0x11a53f0 Scaleform::HeapPT::Granulator::allocSegment
// CI hash: 0x11a53f0 ?allocSegment@Granulator@HeapPT@Scaleform@@AEAA_N_K0@Z
// Adapted bodies: Scaleform::HeapPT::Granulator::allocSegment follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Granulator_11a53f0.h"

#include <cstring>

namespace Scaleform
{
namespace HeapPT
{
// Gets a segment of at least the given size from the system and gives it to the block allocator.
// When no free header is left, the start of the segment becomes a page of new headers. Fails when the system has no memory.
bool Granulator::allocSegment(std::size_t a_size, std::size_t a_alignSize)
{
    if (a_alignSize < MinAlign) {
        a_alignSize = MinAlign;
    }

    const std::size_t headerSize = FreeSeg.IsEmpty() ? HdrPageSize : 0;
    const std::size_t minSize = Allocator.GetMinSize();
    std::size_t alignment = a_alignSize;
    if (alignment < minSize) {
        alignment = minSize;
    }
    if (alignment > MaxAlign) {
        alignment = MaxAlign;
    }

    // Room for an alignment that the system cannot give.
    std::size_t extraAlign = (a_alignSize > MaxAlign) ? a_alignSize : 0;
    const std::size_t extraHead = (alignment < minSize) ? minSize : 0;
    if (extraAlign <= extraHead) {
        extraAlign = 0;
    }

    std::size_t systemSize = a_size + headerSize + extraAlign;
    systemSize = (systemSize + a_alignSize - 1) & ~(a_alignSize - 1);
    systemSize = ((systemSize + Granularity - 1) / Granularity) * Granularity;
    systemSize += extraHead;
    systemSize = (systemSize + minSize - 1) & ~(minSize - 1);

    std::uint8_t* memory = static_cast<std::uint8_t*>(pSysAlloc->Alloc(systemSize, alignment));
    if (memory) {
        std::uint8_t* start = reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::size_t>(memory) + minSize - 1) & ~(minSize - 1));
        std::uint8_t* end = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::size_t>(memory + systemSize) & ~(minSize - 1));

        if (headerSize) {
            std::memset(start, 0, headerSize);
            HdrPage* page = reinterpret_cast<HdrPage*>(start);
            page->UseCount = 0;
            for (std::size_t i = 0; i < HdrCapacity; ++i) {
                TreeSeg* segment = reinterpret_cast<TreeSeg*>(start + kFirstSegOffset + i * sizeof(TreeSeg));
                segment->Headers = page;
                FreeSeg.PushBack(segment);
            }
            HdrList.PushBack(page);
        }

        std::uint8_t* buffer = start + headerSize;
        TreeSeg* segment = FreeSeg.GetFirst();
        FreeSeg.Remove(segment);
        ++segment->Headers->UseCount;
        segment->Buffer = buffer;
        segment->Size = static_cast<std::size_t>(end - buffer);
        segment->UseCount = 0;
        segment->AlignShift = UpperBit(alignment);
        segment->HeadBytes = static_cast<std::uint32_t>(start - memory);

        UsedSeg.Insert(segment);
        Allocator.InitSegment(segment);
        Footprint += systemSize;
        return true;
    }
    return false;
}
}
}
