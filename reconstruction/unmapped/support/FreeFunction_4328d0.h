// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4328d0, Node_4328d0, DynShape_4328d0, MorphExtra_4328d0, MorphGuard_4328d0, g_morphKey_4328d0, AsDynShape_4328d0, GetExtraData_4328d0, ResolveMorph_4328d0, ApplyMorph_4328d0, UpdateShape_4328d0, GetTarget, storage00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_4328d0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void* GetTarget();
};

struct DynShape_4328d0;
struct MorphExtra_4328d0;

struct MorphGuard_4328d0
{
    std::uint8_t storage00[0x18];

    MorphGuard_4328d0();
    ~MorphGuard_4328d0();
};
static_assert(sizeof(MorphGuard_4328d0) == 0x18, "MorphGuard_4328d0 size");

extern const char* g_morphKey_4328d0;

DynShape_4328d0* AsDynShape_4328d0(Node_4328d0* a_node);
MorphExtra_4328d0* GetExtraData_4328d0(Node_4328d0* a_node, const char* const* a_key);
void* ResolveMorph_4328d0(MorphExtra_4328d0* a_extra, MorphGuard_4328d0* a_guard);
void ApplyMorph_4328d0(void* a_target, void* a_morphData, std::uint32_t a_flag);
void UpdateShape_4328d0(DynShape_4328d0* a_shape, Node_4328d0* a_node, float a_weight);

void Function4328d0(void* a_unused, Node_4328d0* a_node, float a_weight);  // compared: 0x4328d0
