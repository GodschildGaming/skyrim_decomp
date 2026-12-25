// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xef85d0 (reconstruction/gamebryo/nianimation/NiTimeController_ef85d0.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTimeController_ef8400: STANDIN EXE_RTTI; the image names the class NiTimeController
// NiObjectNET_ef8400, NiNode_ef8400, BSGeometry_ef8400: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// controllers, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StartAnimations: GUESS(low); the counterpart of the merged NiTimeController::StopAnimations, which walks the same tree
// Start, next, effectState, lightingProperty, childCapacity, unk10, unk20, unk120, a_time, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

class NiTimeController_ef8400;

class NiObjectNET_ef8400 : public NiObject
{
public:
    std::uint64_t            unk10;        // 10
    NiTimeController_ef8400* controllers;  // 18
};
static_assert(offsetof(NiObjectNET_ef8400, controllers) == 0x18, "controllers offset");

class BSGeometry_ef8400 : public NiObjectNET_ef8400
{
public:
    std::uint8_t        unk20[0x100];      // 020
    NiObjectNET_ef8400* lightingProperty;  // 120
    NiObjectNET_ef8400* effectState;       // 128
};
static_assert(offsetof(BSGeometry_ef8400, lightingProperty) == 0x120, "lightingProperty offset");

class NiNode_ef8400 : public NiObjectNET_ef8400
{
public:
    std::uint8_t         unk20[0xF8];    // 020
    NiObjectNET_ef8400** children;       // 118
    std::uint16_t        unk120;         // 120
    std::uint16_t        childCapacity;  // 122
};
static_assert(offsetof(NiNode_ef8400, childCapacity) == 0x122, "childCapacity offset");

// Drives one animated value of an object. The merged views of NiTimeController give slot 25 no parameter and have no
// function that starts a whole tree, so this unit keeps a view of its own.
class NiTimeController_ef8400 : public NiObject
{
public:
    virtual void Start(float a_time);  // 25; guess: starts the controller at the given time

    // Starts every controller on an object, on its properties and on everything below it.
    static void StartAnimations(NiObjectNET_ef8400* a_object, float a_time);  // compared: 0xef8400

    std::uint8_t             unk10[0x30];  // 10
    NiTimeController_ef8400* next;         // 40
};
static_assert(offsetof(NiTimeController_ef8400, next) == 0x40, "next offset");
