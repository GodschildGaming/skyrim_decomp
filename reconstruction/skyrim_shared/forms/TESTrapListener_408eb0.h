// Source exposure: mixed (the executable's run-time type information; community declarations through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTrapListener_408eb0, TrapEntry_408eb0: EXE_RTTI; the names the image gives these classes, with a suffix
// ZoneEntry_408eb0, ZoneEntry_408eb0::ZoneEntry_408eb0: CRASHLOGGER_PDB(59818@2026.10.24); the class name, with a suffix
// ObjectRefHandle_408eb0, hkpCollidable_408eb0: GUESS(low); stand for the reference handle and the collidable
// TESTrapListener_408eb0::CreateEntry, TrapEntry_408eb0::TrapEntry_408eb0, ObjectRefHandle_408eb0::value, a_handle, a_collidable: GUESS(low)
// ZoneEntry_408eb0::unk08, ZoneEntry_408eb0::next, ZoneEntry_408eb0::collidable, ZoneEntry_408eb0::handle, ZoneEntry_408eb0::unk24, ZoneEntry_408eb0::targets: GUESS(low); from the merged units at 0x3f7720 and 0x3f6d00
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

struct hkpCollidable_408eb0;

class ObjectRefHandle_408eb0
{
public:
    ObjectRefHandle_408eb0(const ObjectRefHandle_408eb0& a_other) : value(a_other.value) {}

    std::uint32_t value;  // 00
};

class ZoneEntry_408eb0
{
public:
    ZoneEntry_408eb0(ObjectRefHandle_408eb0 a_handle, const hkpCollidable_408eb0* a_collidable);  // external: 0x3f6cd0
    virtual ~ZoneEntry_408eb0();

    // There is no class operator delete: a failed constructor frees the block through the global sized one.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t               unk08;       // 08
    ZoneEntry_408eb0*           next;        // 10
    const hkpCollidable_408eb0* collidable;  // 18
    ObjectRefHandle_408eb0      handle;      // 20
    std::uint32_t               unk24;       // 24
    void*                       targets;     // 28
};
static_assert(sizeof(ZoneEntry_408eb0) == 0x30, "ZoneEntry_408eb0 size");

// The entry of a trap: a zone entry with a class of its own.
class TrapEntry_408eb0 : public ZoneEntry_408eb0
{
public:
    TrapEntry_408eb0(const ObjectRefHandle_408eb0& a_handle, const hkpCollidable_408eb0* a_collidable) : ZoneEntry_408eb0(a_handle, a_collidable) {}
    ~TrapEntry_408eb0() override;
};
static_assert(sizeof(TrapEntry_408eb0) == 0x30, "TrapEntry_408eb0 size");

class TESTrapListener_408eb0
{
public:
    virtual ~TESTrapListener_408eb0();                                                                                        // 00
    virtual ZoneEntry_408eb0* CreateEntry(const ObjectRefHandle_408eb0& a_handle, const hkpCollidable_408eb0* a_collidable);  // 01; compared: 0x408eb0
};
