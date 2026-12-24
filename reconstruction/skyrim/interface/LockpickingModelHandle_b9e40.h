// Source exposure: mixed (the pinned image listing; names through LockpickingMenu_94dbf0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Callee20c650: GUESS(low); declared in the included merged header
// LockpickingModelHandle_b9e40, model, g_lockpickingModel3258058, g_lockpickingModel3258060, g_lockpickingModel3258050: GUESS(low)
#pragma once

#include "LockpickingMenu_94dbf0.h"

// The merged header declares the three globals as plain pointers, g_lockpickingMenuUnk3258050 and the next two.
class LockpickingModelHandle_b9e40
{
public:
    LockpickingModelHandle_b9e40() : model(nullptr) {}
    ~LockpickingModelHandle_b9e40() { Callee20c650(model); }

    void* model;  // 00
};
static_assert(sizeof(LockpickingModelHandle_b9e40) == 0x8, "LockpickingModelHandle_b9e40 size");

extern LockpickingModelHandle_b9e40 g_lockpickingModel3258058;
extern LockpickingModelHandle_b9e40 g_lockpickingModel3258060;
extern LockpickingModelHandle_b9e40 g_lockpickingModel3258050;
