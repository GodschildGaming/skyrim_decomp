// Source exposure: mixed (the executable's run-time type information; the 2013 map; community declarations through the merged NiStream_ee3980.h; momusdigital/fnv_decomp and momusdigital/f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the map is built on the merged bssystem/NiStream_ee3980.h.
// Adapted bodies: NiTMap::NiTMap and NiTMap::~NiTMap, from NiTPointerMap in bssystem/NiStream_ee3980.h; the destructor is as in the sibling sources below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgssceneinfo.cpp:1452 (adapted: NiTMap::~NiTMap; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:1117 (adapted: NiTMap::~NiTMap; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTMap, DFALL, BSPointerHandle, BSUntypedPointerHandle, TESObjectREFR: EXE_RTTI
// NiTMap::~NiTMap: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiTMap::~NiTMap: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// _handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceHandle1d6d50, kMemoryContext1d6d50, a_hashSize: GUESS(low)
// Destructible, QDestructibleObjects, DestructibleObjects: SYMBOLS(tesv-2013-map)
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSimpleList_2fa300.h"
#include "bssystem/NiStream_ee3980.h"

// The handle type of this executable: 20 index bits and a 6-bit age. The merged header has the 21/5 form only.
template <>
class BSUntypedPointerHandle<20, 6>
{
public:
    std::uint32_t _handle;  // 00
};

template <>
class BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<20, 6>>
{
public:
    BSPointerHandle(const BSPointerHandle& a_other);  // declared only

    BSUntypedPointerHandle<20, 6> _handle;  // 00
};

using ReferenceHandle1d6d50 = BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<20, 6>>;
static_assert(sizeof(ReferenceHandle1d6d50) == 4, "ReferenceHandle1d6d50 size");

template <class T>
class DFALL;

// A map whose items come from the DFALL allocator. The merged header has only the sister class NiTPointerMap,
// which uses another allocator.
template <class Key, class T>
class NiTMap : public NiTMapBase<DFALL<NiTMapItem<Key, T>>, Key, T>
{
public:
    using Base = NiTMapBase<DFALL<NiTMapItem<Key, T>>, Key, T>;
    using value_type = typename Base::value_type;

    explicit NiTMap(std::uint32_t a_hashSize = 37) :
        Base(a_hashSize)
    {
    }

    ~NiTMap() override
    {
        Base::RemoveAll();
    }

    value_type* malloc_value() override;             // 05
    void        free_value(value_type* a_value) override;  // 06
};

// The 2013 map names the function Destructible::QDestructibleObjects, a static member of a class in an unnamed namespace.
NiTMap<ReferenceHandle1d6d50, std::uint32_t>& QDestructibleObjects();  // compared: 0x1d6d50
