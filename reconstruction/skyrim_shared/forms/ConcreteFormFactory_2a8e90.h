// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// TESObjectLAND: EXE_RTTI; the product named by the factory's type descriptor
// TESObjectLAND::TESObjectLAND: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x2a8ff0 TESObjectLAND::ctor
// OBJ_LAND, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESChildCell, GetSaveParentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::data, parentCell, queuedTextures, loadedData, LoadedLandData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL, QueuedFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// NiPointer, NiPointer::NiPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::unk2C: GUESS(low); the community header treats it as padding
// TESObjectLAND::Call2b3ce0: GUESS(low); the callee at 0x2b3ce0, named as in the merged unit that calls it; static here because the image passes no form to it
// landUpdatePending: GUESS(low); the flag at 0x31dee78, named as in the merged unit that sets it after the same call
// g_landCount31dee7c: GUESS(low); the counter at 0x31dee7c that grows with every land form
#pragma once

#include <cstring>

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class QueuedFile;
class TESObjectCELL;

// Set once the shared land data has been prepared.
extern bool landUpdatePending;  // 0x31dee78
extern std::uint32_t g_landCount31dee7c;

template <class T>
class NiPointer
{
public:
    // Starts without a target.
    NiPointer() :
        _ptr(nullptr)
    {
    }
    ~NiPointer();

    T* _ptr;  // 0
};
static_assert(sizeof(NiPointer<void>) == 0x8, "NiPointer size");

struct OBJ_LAND
{
    std::uint32_t flags;  // 0
};
static_assert(sizeof(OBJ_LAND) == 0x4, "OBJ_LAND size");

class TESChildCell
{
public:
    // Empty: the base owns nothing.
    virtual ~TESChildCell() {}                       // 00
    virtual TESObjectCELL* GetSaveParentCell() = 0;  // 01
};
static_assert(sizeof(TESChildCell) == 0x8, "TESChildCell size");

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    struct LoadedLandData;

    // Prepares the shared land data once, clears the members, records the form type and counts the form.
    TESObjectLAND()
    {
        if (!landUpdatePending) {
            Call2b3ce0();
            landUpdatePending = true;
        }
        std::memset(&data, 0, sizeof(data));
        parentCell = nullptr;
        formType = FormType::Land;
        loadedData = nullptr;
        ++g_landCount31dee7c;
    }
    ~TESObjectLAND() override;
    TESObjectCELL* GetSaveParentCell() override;  // 01

    // Presumably prepares the data that all land forms share (a guess).
    static void Call2b3ce0();  // callee at 0x2b3ce0

    OBJ_LAND data;                         // 28
    std::uint32_t unk2C;                   // 2C
    TESObjectCELL* parentCell;             // 30
    NiPointer<QueuedFile> queuedTextures;  // 38
    LoadedLandData* loadedData;            // 40
};
static_assert(offsetof(TESObjectLAND, data) == 0x28, "TESObjectLAND::data offset");
static_assert(offsetof(TESObjectLAND, parentCell) == 0x30, "TESObjectLAND::parentCell offset");
static_assert(offsetof(TESObjectLAND, queuedTextures) == 0x38, "TESObjectLAND::queuedTextures offset");
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "the allocation size the creator requests");
