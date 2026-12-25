// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the executable's RTTI; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_7_f4.cpp:961
// PathingDoor: EXE_RTTI
// GetThisSideDoorLoc, DoorID, hDoor, ThisSideDoorLoc, BSPathingLocation, uiFlags, Pathing, Pathing::MakePathingLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kReferenceFormType, Pathing::Function4db7d0, CreateRefHandle, g_pathing4e1d00, ObjectRefHandle, ObjectRefHandlePtr, GetDoorHandle, kUnresolved: GUESS(low) STANDIN
// PathingDoor::Unk01, PathingDoor::Unk02, PathingDoor::Unk03, PathingDoor::Unk04, PathingDoor::Unk05, PathingDoor::Unk06, PathingDoor::Unk07, PathingDoor::Unk08, PathingDoor::Unk09, unk08, unk00, unk28, unk2B, a_ref, a_out, a_id, a_position, a_parentCell, a_world, a_location, a_rhs: GUESS(low) STANDIN
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject, TESForm, TESObjectREFR, TESObjectCELL, TESWorldSpace, NiPoint3: declared in the included headers
// Adapted bodies: PathingDoor::GetDoorHandle follows the merged header PathingDoor_4e0f60.h of this project and the cited sibling
// kNullHandle: CRASHLOGGER_PDB(59818@2026.10.24); the name of the accepted unit unmapped/support/FreeFunction_442b40.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/TESObjectREFR_205ff0.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

constexpr FormType kReferenceFormType = static_cast<FormType>(0x3D);

extern const std::uint32_t kNullHandle;  // data at 0x219e55c

// A place on the navigation meshes.
class BSPathingLocation
{
public:
    ~BSPathingLocation();                                     // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    // Set in uiFlags while the place still has to be worked out.
    static constexpr std::uint8_t kUnresolved = 2;

    std::uint64_t unk00[5];  // 00
    std::uint16_t unk28;     // 28
    std::uint8_t  uiFlags;   // 2A
    std::uint8_t  unk2B;     // 2B
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class Pathing
{
public:
    TESForm*          Function4db7d0(std::uint32_t a_id);  // callee at 0x4db7d0
    BSPathingLocation MakePathingLocation(const NiPoint3& a_position, TESObjectCELL* a_parentCell, TESWorldSpace* a_world);  // callee at 0x4d75a0
};

extern Pathing* g_pathing4e1d00;  // data at 0x31df208

class PathingDoor
{
public:
    virtual ~PathingDoor();  // 00
    virtual void Unk01();    // 01
    virtual void Unk02();    // 02
    virtual void Unk03();    // 03
    virtual void Unk04();    // 04
    virtual void Unk05();    // 05
    virtual void Unk06();    // 06
    virtual void Unk07();    // 07
    virtual void Unk08();    // 08
    virtual void Unk09();    // 09
    // Copies the place on this side of the door; false when it is not known.
    virtual bool GetThisSideDoorLoc(BSPathingLocation& a_location);  // 0A

    // The cached handle of the door reference, created from DoorID when it is unset.
    ObjectRefHandle GetDoorHandle()
    {
        std::uint32_t handle = hDoor.handle;
        if (handle == kNullHandle) {
            TESForm* const form = g_pathing4e1d00->Function4db7d0(DoorID);
            TESObjectREFR* ref = nullptr;
            if (form) {
                ref = form->formType == kReferenceFormType ? static_cast<TESObjectREFR*>(form) : nullptr;
            }
            if (ref && (ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
                handle = kNullHandle;
            } else {
                ObjectRefHandle created;
                CreateRefHandle(created, ref);
                handle = created.handle;
            }
            hDoor.handle = handle;
        }
        ObjectRefHandle result;
        result.handle = handle;
        return result;
    }

    std::uint64_t     unk08;            // 08
    std::uint32_t     DoorID;           // 10
    ObjectRefHandle   hDoor;            // 14
    BSPathingLocation ThisSideDoorLoc;  // 18
};
static_assert(offsetof(PathingDoor, hDoor) == 0x14, "PathingDoor handle offset");
static_assert(offsetof(PathingDoor, ThisSideDoorLoc) == 0x18, "PathingDoor location offset");
