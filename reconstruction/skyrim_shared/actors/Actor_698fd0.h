// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_698fd0: STANDIN GUESS(low); a view of Actor with only the member this unit reads
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_698fd0::HideDamageNodeParent, Actor_698fd0::Function2ef720, Actor_698fd0::unk00, a_limb, a_arg2: GUESS(low)
// AIProcess_698fd0, ProcessLists_698fd0, NiAVObject_698fd0: STANDIN GUESS(low); partial views of the classes with these names in the community headers
// AIProcess_698fd0::GetDamageNode, NiAVObject_698fd0::MarkCollisionObjectsSyncOnUpdateRecursive: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::parent, NiAVObject::flags, NiAVObject::Flag::kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject_698fd0::unk00, NiAVObject_698fd0::unk38, a_object, a_sync, a_force, ProcessLists_698fd0::Function784cc0, a_node, g_processLists219e570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject_698fd0
{
public:
    enum : std::uint32_t
    {
        kHidden = 1
    };

    // Passes the sync setting on to the collision objects of a_object and everything below it.
    static bool MarkCollisionObjectsSyncOnUpdateRecursive(NiAVObject_698fd0* a_object, bool a_sync, bool a_force);  // callee at 0x104ca70

    std::uint8_t       unk00[0x30];  // 00
    NiAVObject_698fd0* parent;       // 30
    std::uint8_t       unk38[0xBC];  // 38
    std::uint32_t      flags;        // F4
};
static_assert(offsetof(NiAVObject_698fd0, flags) == 0xF4, "flags offset");

class AIProcess_698fd0
{
public:
    // The scene node of one of the limbs that can be damaged, or null.
    NiAVObject_698fd0* GetDamageNode(std::int32_t a_limb) const;  // callee at 0x727420
};

class ProcessLists_698fd0
{
public:
    void Function784cc0(NiAVObject_698fd0* a_node);  // callee at 0x784cc0
};

extern ProcessLists_698fd0* g_processLists219e570;  // data at 0x219e570

class Actor_698fd0
{
public:
    bool HideDamageNodeParent(std::int32_t a_limb);  // compared: 0x698fd0

private:
    void Function2ef720(std::uint32_t a_limb, bool a_arg2);  // callee at 0x2ef720

    std::uint8_t      unk00[0xF8];     // 00
    AIProcess_698fd0* currentProcess;  // F8
};
