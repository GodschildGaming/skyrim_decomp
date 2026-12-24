// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSCameraPath: EXE_RTTI; the product named by the factory's type descriptor
// conditions, shots, BGSCameraPath::data, childPaths, parentPath, prevPath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraPath::BGSCameraPath: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x315ed0 BGSCameraPath::ctor
// PATH_DATA, PATH_DATA::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraShot, NiFormArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// unk39, unk3A, unk3C: GUESS(low); the community header treats them as padding
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSCameraShot;
class NiFormArray;

struct PATH_DATA
{
    std::uint8_t flags;  // 0
};
static_assert(sizeof(PATH_DATA) == 0x1, "PATH_DATA size");

class BGSCameraPath : public TESForm
{
public:
    // Starts with no conditions, shots, flags or related paths and records the form type.
    BGSCameraPath()
    {
        formType = FormType::CameraPath;
        childPaths = nullptr;
        data.flags = 0;
        parentPath = nullptr;
        prevPath = nullptr;
    }
    ~BGSCameraPath() override;  // 00

    TESCondition conditions;             // 20
    BSSimpleList<BGSCameraShot*> shots;  // 28
    PATH_DATA data;                      // 38
    std::uint8_t unk39;                  // 39
    std::uint16_t unk3A;                 // 3A
    std::uint32_t unk3C;                 // 3C
    NiFormArray* childPaths;             // 40
    BGSCameraPath* parentPath;           // 48
    BGSCameraPath* prevPath;             // 50
};
static_assert(offsetof(BGSCameraPath, conditions) == 0x20, "BGSCameraPath::conditions offset");
static_assert(offsetof(BGSCameraPath, shots) == 0x28, "BGSCameraPath::shots offset");
static_assert(offsetof(BGSCameraPath, data) == 0x38, "BGSCameraPath::data offset");
static_assert(offsetof(BGSCameraPath, childPaths) == 0x40, "BGSCameraPath::childPaths offset");
static_assert(offsetof(BGSCameraPath, parentPath) == 0x48, "BGSCameraPath::parentPath offset");
static_assert(offsetof(BGSCameraPath, prevPath) == 0x50, "BGSCameraPath::prevPath offset");
static_assert(sizeof(BGSCameraPath) == 0x58, "the allocation size the creator requests");
