// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; bases and their order come from the run-time type information.
// SPDX-License-Identifier: CC0-1.0
// hkCpuWorldRayCastCollector, hkpBroadPhaseCastCollector, hkKdTreeCastCollector, hkAabbTreeQueryUtils, hkAabbTreeQueryUtils::Collector, hkAabbTreeData, hkAabbTreeAabb, hkAabbTreeAabb16: EXE_RTTI
// unk20, a_ptr, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace hkAabbTreeData
{
    struct hkAabbTreeAabb;
    struct hkAabbTreeAabb16;
}

// The four interfaces; the slots after the destructor are left out. The merged hkKdTreeCastCollector and hkCpuWorldRayCastCollector lack the destructor.
class hkpBroadPhaseCastCollector
{
public:
    virtual ~hkpBroadPhaseCastCollector() {}
};

class hkKdTreeCastCollector
{
public:
    virtual ~hkKdTreeCastCollector() {}
};

template <class Aabb, class Index>
struct hkAabbTreeQueryUtils
{
    struct Collector
    {
        virtual ~Collector() {}
    };
};

// guess: this class of the two that have these bases, because its deleting destructor and its thunks come right after the compared function.
class hkCpuWorldRayCastCollector :
    public hkpBroadPhaseCastCollector,
    public hkKdTreeCastCollector,
    public hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::Collector,
    public hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::Collector
{
public:
    ~hkCpuWorldRayCastCollector() override;  // compared: 0x1127400

    static void operator delete(void* a_ptr, std::size_t a_size);  // declared only

    std::uint8_t unk20[0x80];  // 20
};
static_assert(sizeof(hkCpuWorldRayCastCollector) == 0xA0, "the size its deleting destructor frees");
