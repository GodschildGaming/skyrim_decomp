// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9987e0, Vec3_9987e0, SubObj_9987e0, MainObj_9987e0, UpdateSub_9987e0, BaseUpdate_9987e0, TriggerUp_9987e0, TriggerDown_9987e0, VFunc0_9987e0, VFunc1_9987e0, VFunc2_9987e0, VFunc3_9987e0, VFunc4_9987e0, VFunc5_9987e0, x, y, z, state18, vec30, vec4C, sub70, threshold78, triggered7C, mode80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_9987e0 {
    float x;
    float y;
    float z;
};

static_assert(sizeof(Vec3_9987e0) == 0xC, "");

struct SubObj_9987e0 {
    virtual void VFunc0_9987e0();
    virtual void VFunc1_9987e0();
    virtual void VFunc2_9987e0();
    virtual void VFunc3_9987e0();
    virtual void VFunc4_9987e0(Vec3_9987e0* a_out);
    virtual void VFunc5_9987e0(Vec3_9987e0* a_out);

    std::uint8_t unk08[0x10];
    std::uint32_t state18;
};

static_assert(offsetof(SubObj_9987e0, state18) == 0x18, "");

struct MainObj_9987e0 {
    virtual void VFunc0_9987e0();
    virtual void VFunc1_9987e0();
    virtual void VFunc2_9987e0();
    virtual void VFunc3_9987e0();
    virtual void VFunc4_9987e0();
    virtual void VFunc5_9987e0(Vec3_9987e0* a_out);

    std::uint8_t unk08[0x28];
    Vec3_9987e0 vec30;
    std::uint8_t unk3C[0x10];
    Vec3_9987e0 vec4C;
    std::uint8_t unk58[0x18];
    SubObj_9987e0* sub70;
    float threshold78;
    bool triggered7C;
    std::uint32_t mode80;
};

static_assert(offsetof(MainObj_9987e0, vec30) == 0x30, "");
static_assert(offsetof(MainObj_9987e0, vec4C) == 0x4C, "");
static_assert(offsetof(MainObj_9987e0, sub70) == 0x70, "");
static_assert(offsetof(MainObj_9987e0, threshold78) == 0x78, "");
static_assert(offsetof(MainObj_9987e0, triggered7C) == 0x7C, "");
static_assert(offsetof(MainObj_9987e0, mode80) == 0x80, "");

void UpdateSub_9987e0(SubObj_9987e0* a_sub);
void BaseUpdate_9987e0(MainObj_9987e0* a_obj, void* a_arg);
void TriggerUp_9987e0();
void TriggerDown_9987e0();

void Function9987e0(MainObj_9987e0* a_obj, void* a_arg);
