// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// VisitorBase_9796c0, Visitor_9796c0, Obj_9796c0, g_flag_9796c0, Lookup_9796c0, Function9796c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void* Lookup_9796c0(std::uint32_t id);

struct VisitorBase_9796c0 {
    virtual std::uint32_t Visit(void** entry) = 0;
};

struct Visitor_9796c0 : VisitorBase_9796c0 {
    void* data08;

    explicit Visitor_9796c0(std::uint32_t id)
    {
        if (id != 0xA4u) {
            data08 = Lookup_9796c0(id);
        } else {
            data08 = nullptr;
        }
    }

    std::uint32_t Visit(void** entry) override;
};
static_assert(offsetof(Visitor_9796c0, data08) == 0x8, "Visitor_9796c0::data08 offset");

struct Obj_9796c0 {
    std::uint8_t unk00[0x50];
    std::uint32_t* table50;
    std::uint8_t unk58[0x8];
    std::uint32_t tableCount60;
    std::uint8_t unk64[0x15C];
    std::uint32_t index1C0;
    std::uint8_t unk1C4[0xFC];
    void** entries2C0;
    std::uint8_t unk2C8[0x8];
    std::uint32_t entryCount2D0;

    void ForEachEntry(VisitorBase_9796c0& visitor) const
    {
        if (entryCount2D0 != 0u) {
            void** cur = entries2C0;
            void** end = cur + entryCount2D0;
            while (cur != end) {
                if (visitor.Visit(cur) != 1u) {
                    break;
                }
                ++cur;
            }
        }
    }
};
static_assert(offsetof(Obj_9796c0, table50) == 0x50, "Obj_9796c0::table50 offset");
static_assert(offsetof(Obj_9796c0, tableCount60) == 0x60, "Obj_9796c0::tableCount60 offset");
static_assert(offsetof(Obj_9796c0, index1C0) == 0x1C0, "Obj_9796c0::index1C0 offset");
static_assert(offsetof(Obj_9796c0, entries2C0) == 0x2C0, "Obj_9796c0::entries2C0 offset");
static_assert(offsetof(Obj_9796c0, entryCount2D0) == 0x2D0, "Obj_9796c0::entryCount2D0 offset");

extern bool g_flag_9796c0;

void Function9796c0(Obj_9796c0* obj);
