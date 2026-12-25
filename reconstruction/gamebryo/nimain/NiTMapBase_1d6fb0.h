// Source exposure: mixed (community headers; FNV and Fallout 3 siblings through the included header; the pinned image listing).
// Code origin: instantiates the NiTMapBase::RemoveAt adapted in reconstruction/bssystem/NiStream_ee3980.h; the handle stand-in is from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:94 (adapted: NiTMapBase::RemoveAt; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:88 (adapted: NiTMapBase::RemoveAt; CC0-1.0)
// NiTMapBase, NiTMapBase::RemoveAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiTMapBase: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSPointerHandle, BSPointerHandle::native_handle, NiTPointerAllocator, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_key, other: GUESS(low)
#pragma once

#include <cstdint>

#include "bssystem/NiStream_ee3980.h"

class TESObjectREFR;

template <class Allocator, class Key, class T>
class NiTMapBase;

// Reference handle; the user-provided copy makes it travel by address as an argument.
template <class T>
class BSPointerHandle
{
public:
    // Copies the handle value.
    BSPointerHandle(const BSPointerHandle& other) :
        native_handle(other.native_handle)
    {}

    std::uint32_t native_handle;  // 00
};
