// Source exposure: mixed (names from the 2013 map; CrashLogger PDB types; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntityCallbackUtil, fireEntityAdded, fireEntityShapeSet, fireEntitySetMotionType, fireEntityDeleted: SYMBOLS(tesv-2013-map)
// ExtendedListeners, activationListeners, entityListeners, extendedListeners, hkSmallArray, data, size, capacityAndFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntityActivationListener: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntity_b67fb0, unk161, a_entity: GUESS(low) STANDIN
// g_timerEntityAdded, g_timerEntityShapeSet, g_timerEntitySetMotionType, g_timerEntityDeleted: GUESS(low); timer names in the image, bound by address
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/hkbWorld_ad98a0.h"
#include "../unmapped/support/hkpEntityListener_3fd370.h"

class hkpEntityActivationListener;

extern const char g_timerEntityAdded[];
extern const char g_timerEntityShapeSet[];
extern const char g_timerEntitySetMotionType[];
extern const char g_timerEntityDeleted[];

// Declared here because the merged header with this type also has another view of hkpEntity.
template <class T>
struct hkSmallArray
{
    T*            data;              // 00
    std::uint16_t size;              // 08
    std::uint16_t capacityAndFlags;  // 0A
};
static_assert(sizeof(hkSmallArray<void*>) == 0x10, "hkSmallArray size");

// The listeners that only few entities have; an entity makes this block when it needs one.
struct ExtendedListeners
{
    hkSmallArray<hkpEntityActivationListener*> activationListeners;  // 00
    hkSmallArray<hkpEntityListener*>           entityListeners;      // 10
};
static_assert(offsetof(ExtendedListeners, entityListeners) == 0x10, "ExtendedListeners::entityListeners offset");

// The merged hkpEntity lacks this member.
class hkpEntity_b67fb0 : public hkpEntity
{
public:
    std::uint8_t       unk161[0x157];      // 161
    ExtendedListeners* extendedListeners;  // 2B8
};
static_assert(offsetof(hkpEntity_b67fb0, extendedListeners) == 0x2B8, "hkpEntity::extendedListeners offset");

// Tells the listeners of an entity what happened to it.
class hkpEntityCallbackUtil
{
public:
    static void fireEntityAdded(hkpEntity_b67fb0* a_entity);          // compared: 0xb67fb0
    static void fireEntityShapeSet(hkpEntity_b67fb0* a_entity);       // compared: 0xb68360
    static void fireEntitySetMotionType(hkpEntity_b67fb0* a_entity);  // compared: 0xb68560
    static void fireEntityDeleted(hkpEntity_b67fb0* a_entity);        // compared: 0xb68460
};
