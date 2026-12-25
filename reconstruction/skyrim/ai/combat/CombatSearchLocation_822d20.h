// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatSearchLocation, CombatSearchLocation::loc, CombatSearchLocation::timestamp, CombatSearchLocation::unk1C, BGSWorldLocation, BGSWorldLocation::space: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/CombatSearchLocation.h
// NiPoint3, NiPoint3::ZERO, x, y, z, TESForm, AITimeStamp, BSTArray, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSWorldLocation::position, BGSWorldLocation::unk0C, AITimeStamp::timeStamp, BSTArray::ConstructRange, a_first, a_count: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <new>

class TESForm;

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    static const NiPoint3 ZERO;  // 0x331c458

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A position and the space that holds it.
struct BGSWorldLocation
{
    BGSWorldLocation() : position(NiPoint3::ZERO), space(nullptr) {}

    NiPoint3      position;  // 00
    std::uint32_t unk0C;     // 0C
    TESForm*      space;     // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// A point in the combat AI's time; the default one is before every other.
struct AITimeStamp
{
    AITimeStamp() : timeStamp(-FLT_MAX) {}

    float timeStamp;  // 00
};

// A place a combat group searches, and when it did so last.
struct CombatSearchLocation
{
    CombatSearchLocation() {}

    BGSWorldLocation loc;        // 00
    AITimeStamp      timestamp;  // 18
    float            unk1C;      // 1C
};
static_assert(offsetof(CombatSearchLocation, timestamp) == 0x18, "CombatSearchLocation::timestamp offset");
static_assert(sizeof(CombatSearchLocation) == 0x20, "CombatSearchLocation size");

template <class T>
class BSTArray
{
public:
    // Constructs a_count elements from a_first on in storage the array already has.
    void ConstructRange(std::uint32_t a_first, std::uint32_t a_count)
    {
        T* element = data + a_first;
        if (a_count == 0) {
            return;
        }
        std::size_t left = a_count;
        do {
            new (element) T();
            ++element;
        } while (--left);
    }

    T* data;  // 00
};
