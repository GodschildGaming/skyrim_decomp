// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142280000_0_f4.cpp:7
// HTMLImageTagDesc, HTMLImageTagDesc::AddRef, HTMLImageTagDesc::Release, HTMLImageTagDesc::RefCount: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Ptr, Ptr::pObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TextFormate002c0, SetImageDesc, pImageDesc, PresentMask, kImageDescPresent, unk00, unk38: GUESS(low) STANDIN
// Adapted bodies: operator= is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1420f5bf0.cpp:91
#pragma once

#include <cstddef>
#include <cstdint>

// The description of an image inside a text; its counter is not shared between threads.
struct HTMLImageTagDesc
{
    void AddRef() { ++RefCount; }
    void Release();  // callee at 0xd4fb80

    std::int32_t RefCount;  // 00
};

// Holds one reference to its object.
template <class T>
class Ptr
{
public:
    // The new object is counted before the old one is given back.
    const Ptr& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (pObject) {
            pObject->Release();
        }
        pObject = a_object;
        return *this;
    }

    T* pObject;  // 00
};

// The format of a run of text; the mask tells which of its values are set.
class TextFormate002c0
{
public:
    static constexpr std::uint16_t kImageDescPresent = 0x800;

    void SetImageDesc(HTMLImageTagDesc* a_image);

    std::uint64_t         unk00[6];    // 00
    Ptr<HTMLImageTagDesc> pImageDesc;  // 30
    std::uint16_t         unk38[5];    // 38
    std::uint16_t         PresentMask; // 42
};
static_assert(offsetof(TextFormate002c0, PresentMask) == 0x42, "PresentMask offset");
