// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Obj1257d50.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj1257b00, Function1257b00, Target1257b00, Slot00, Slot01, Slot02, a_target, a_callback, id: GUESS(low) STANDIN; the owner, the target and the callback's signature are unknown
// Obj1257d50, enabled: GUESS(low) STANDIN; from Obj1257d50.h
#pragma once

#include <cstddef>
#include <functional>

#include "Obj1257d50.h"

// Takes callbacks and gives each an id.
class Target1257b00
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual std::size_t Slot02(std::function<void()> a_callback);  // 02
};

// The merged Obj1257d50 has the enabled flag but not this member.
class Obj1257b00 : public Obj1257d50
{
public:
    std::size_t Function1257b00(Target1257b00* a_target, std::function<void()> a_callback);  // compared: 0x1257b00
};
