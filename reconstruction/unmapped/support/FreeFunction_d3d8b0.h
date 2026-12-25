// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ArrayTriplet_d3d8b0, StateBlock_d3d8b0, Functiond3d8b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayTriplet_d3d8b0 {
    void* data00;
    std::uint64_t size08;
    std::uint64_t cap10;

    inline ArrayTriplet_d3d8b0() {
        size08 = 0u;
        cap10 = 0u;
        data00 = nullptr;
    }
};
static_assert(sizeof(ArrayTriplet_d3d8b0) == 0x18, "ArrayTriplet_d3d8b0 size");

struct StateBlock_d3d8b0 {
    ArrayTriplet_d3d8b0 arr00;
    ArrayTriplet_d3d8b0 arr18;
    ArrayTriplet_d3d8b0 arr30;
    ArrayTriplet_d3d8b0 arr48;
    ArrayTriplet_d3d8b0 arr60;
    ArrayTriplet_d3d8b0 arr78;
    std::uint32_t flag90;
    std::uint32_t unk94;
    void* ptr98;
    std::uint64_t countA0;
    std::uint32_t flagA8;
    std::uint32_t unkAC;
    void* ownerB0;

    inline StateBlock_d3d8b0(void* owner) {
        ptr98 = nullptr;
        ownerB0 = owner;
        flag90 = 1u;
        flagA8 = 1u;
        countA0 = 1u;
    }
};
static_assert(offsetof(StateBlock_d3d8b0, flag90) == 0x90, "StateBlock_d3d8b0::flag90 offset");
static_assert(offsetof(StateBlock_d3d8b0, ptr98) == 0x98, "StateBlock_d3d8b0::ptr98 offset");
static_assert(offsetof(StateBlock_d3d8b0, countA0) == 0xA0, "StateBlock_d3d8b0::countA0 offset");
static_assert(offsetof(StateBlock_d3d8b0, flagA8) == 0xA8, "StateBlock_d3d8b0::flagA8 offset");
static_assert(offsetof(StateBlock_d3d8b0, ownerB0) == 0xB0, "StateBlock_d3d8b0::ownerB0 offset");

StateBlock_d3d8b0* Functiond3d8b0(StateBlock_d3d8b0* block, void* owner);
