// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_18d300, Container_18d300, Guard_18d300, g_baseTime_18d300, AllocSlot_18d300, GetActorHandle_18d300, Function18d300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_18d300
{
    std::uint32_t handle00;
    std::uint32_t tag04;
    float expiry08;
};

static_assert(sizeof(Entry_18d300) == 0x0C, "layout");

struct Container_18d300
{
    Entry_18d300* entries00;
    std::uint32_t cap08;
    std::uint32_t unk0C;
    std::uint32_t size10;
};

static_assert(offsetof(Container_18d300, cap08) == 0x08, "layout");
static_assert(offsetof(Container_18d300, size10) == 0x10, "layout");

struct Guard_18d300
{
    Container_18d300* owner08;

    inline explicit Guard_18d300(Container_18d300* a_owner)
        : owner08(a_owner)
    {
    }

    virtual ~Guard_18d300()
    {
    }
};

extern const float g_baseTime_18d300;

std::uint32_t AllocSlot_18d300(std::uint32_t* a_size, Guard_18d300* a_guard, std::uint32_t a_cap, std::uint32_t a_elemSize);
std::uint32_t* GetActorHandle_18d300(void* a_actor, std::uint32_t* a_outHandle);

std::uint32_t Function18d300(Container_18d300* a_container, std::uint32_t a_tag, void* a_actor, float a_duration);
