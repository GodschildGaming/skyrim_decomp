// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Name origins:
//   BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
//   FormBase_7898e0: GUESS(low)
//   Obj_7898e0: GUESS(low)
//   g_scale_7898e0: GUESS(low)
//   g_mgr_7898e0: GUESS(low)
//   GetDelta_7898e0: GUESS(low)
//   Step1_7898e0: GUESS(low)
//   Step2_7898e0: GUESS(low)
//   Step3_7898e0: GUESS(low)
//   Step4_7898e0: GUESS(low)
//   Step5_7898e0: GUESS(low)
//   Step6_7898e0: GUESS(low)
//   Function7898e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_7898e0
{
public:
    virtual ~FormBase_7898e0();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(FormBase_7898e0) == 0x20, "FormBase_7898e0 size");

class Obj_7898e0 : public FormBase_7898e0, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0xC8];
    void* fieldF8;
};
static_assert(offsetof(Obj_7898e0, fieldF8) == 0xF8, "Obj_7898e0::fieldF8 offset");

extern float g_scale_7898e0;
extern void* g_mgr_7898e0;

float GetDelta_7898e0(void* a_mgr);
void Step1_7898e0(Obj_7898e0* a_obj);
void Step2_7898e0(Obj_7898e0* a_obj);
void Step3_7898e0(Obj_7898e0* a_obj);
void Step4_7898e0(Obj_7898e0* a_obj, float a_delta);
void Step5_7898e0(void* a_fieldF8, Obj_7898e0* a_obj);
void Step6_7898e0(Obj_7898e0* a_obj, float a_delta);

void Function7898e0(std::uint32_t a_handle);  // compared: 0x7898e0
