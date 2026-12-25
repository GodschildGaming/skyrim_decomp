// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included shared headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// BSIsActiveModifier: EXE_RTTI
// hkbBindable, hkbNode, hkbModifier, hkStringPtr: EXE_RTTI STANDIN; partial views with default constructors, which the shared hkbNode.h does not have
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// BindableArray, CloneState, value, Flag, unk48, Pair, active, disabled, pair0, pair1, pair2, pair3, pair4, _data: GUESS(low); Pair as in BSIsActiveModifier_bb8550.h
#pragma once

#include "bshavok/hkReferencedObjectInlineView.h"

class hkStringPtr
{
public:
    hkStringPtr();

    char* _data;  // 00
};

class hkbBindable : public hkReferencedObjectInlineView
{
public:
    // An empty array; the high bit of the capacity field says that it owns no storage.
    struct BindableArray
    {
        void**       data = nullptr;
        std::int32_t size = 0;
        std::int32_t capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    };

    void*         variableBindingSet = nullptr;  // 10
    BindableArray cachedBindables;               // 18
    bool          areBindablesCached = false;    // 28
};

class hkbNode : public hkbBindable
{
public:
    // The clone state, kept in one byte.
    struct CloneState
    {
        CloneState() : value(0) {}

        std::uint8_t value;  // 00
    };

    std::uint64_t userData = 0;  // 30
    hkStringPtr   name;          // 38
    // guess: signed, as in the shared hkbNode.h; -1 means no id
    std::int16_t  id = -1;       // 40
    CloneState    cloneState;    // 42
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

class hkbModifier : public hkbNode
{
public:
    // A flag that starts set.
    struct Flag
    {
        Flag() : value(true) {}

        bool value;  // 00
    };

    Flag unk48;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");

class BSIsActiveModifier : public hkbModifier
{
public:
    // A flag and the flag that it is worked out from.
    struct Pair
    {
        Pair() : active(false), disabled(false) {}

        bool active;    // 00
        bool disabled;  // 01
    };

    BSIsActiveModifier();

    Pair pair0;  // 50
    Pair pair1;  // 52
    Pair pair2;  // 54
    Pair pair3;  // 56
    Pair pair4;  // 58
};
static_assert(offsetof(BSIsActiveModifier, pair0) == 0x50, "BSIsActiveModifier::pair0 offset");
