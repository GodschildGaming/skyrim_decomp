// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND, LoadedLandData, parentCell, queuedTextures, loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::TESObjectLAND: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESObjectLAND::ctor
// TESObjectLAND::Call2b3ce0: GUESS(low); same name as in the merged unit for 0x2b2a30, but static here because the constructor passes it no object
// TESChildCell, GetSaveParentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_LAND, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedFile, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// unk2C: GUESS(low); the community header treats it as padding
// g_landTemplateReady31dee78, g_landCount31dee7c: GUESS(low); a run-once flag and a count of the land forms built
#pragma once

#include "BGSMenuIcon_3230f0.h"

class QueuedFile;
class TESObjectCELL;

class TESChildCell
{
public:
    // Empty: the interface owns nothing.
    virtual ~TESChildCell() {}                       // 00
    virtual TESObjectCELL* GetSaveParentCell() = 0;  // 01
};
static_assert(sizeof(TESChildCell) == 0x8, "TESChildCell size");

template <class T>
class NiPointer
{
public:
    // Points at nothing at first.
    NiPointer() :
        _ptr(nullptr)
    {
    }
    ~NiPointer();

    T* _ptr;  // 0
};
static_assert(sizeof(NiPointer<QueuedFile>) == 0x8, "NiPointer size");

struct OBJ_LAND
{
    std::uint32_t flags;  // 0
};
static_assert(sizeof(OBJ_LAND) == 0x4, "OBJ_LAND size");

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    struct LoadedLandData;

    TESObjectLAND();  // compared: 0x2a8ff0
    ~TESObjectLAND() override;
    TESObjectCELL* GetSaveParentCell() override;  // 01

    // Presumably builds the vertex data that all land forms share. Static, unlike the merged declaration:
    // the constructor passes it no object.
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
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");

extern bool g_landTemplateReady31dee78;
extern std::uint32_t g_landCount31dee7c;
