// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9ada60, Target_9ada60, Obj_9ada60, Dispatch, ctx08, a_obj, a_target, a_arg, a_ctx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_9ada60
{
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Dispatch(void* a_arg, void* a_ctx) = 0;
};

struct Obj_9ada60
{
    std::uint8_t unk00[0x08];
    void* ctx08;
};
static_assert(offsetof(Obj_9ada60, ctx08) == 0x08, "ctx08 offset");

void Function9ada60(const Obj_9ada60* a_obj, Target_9ada60* a_target, void* a_arg);  // compared: 0x9ada60
