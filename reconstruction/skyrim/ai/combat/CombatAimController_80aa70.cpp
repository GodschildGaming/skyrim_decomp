// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the handle part follows the merged 0x5c4b10 (reconstruction/skyrim/magic/CommandEffect_5c4b10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80aa70 CombatAimController_80aa70::LoadGame
// CI hash: 0x80aa70 ?LoadGame@CombatAimController_80aa70@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: ReadHandle80aa70, after ReadCommandedHandle in the merged 0x5c4b10 (reconstruction/skyrim/magic/CommandEffect_5c4b10.cpp)
#include "CombatAimController_80aa70.h"

namespace
{
    // Reads one value of a plain type in the save's byte order.
    template <class T>
    void LoadValue80aa70(BGSLoadGameBuffer* a_buffer, T& a_value)
    {
        LoadDataEndian80aa70(a_buffer, &a_value, sizeof(T), sizeof(T));
    }

    // Reads an actor's form number and returns a handle to the actor; an actor nothing refers to gives the null handle.
    inline std::uint32_t ReadHandle80aa70(BGSLoadGameBuffer* a_buffer)
    {
        Actor* actor = nullptr;
        a_buffer->LoadFormID(actor);
        if (actor != nullptr && (actor->refCountAndFlags & 0x3FFu) == 0) {
            return kNullHandle;
        }
        ActorHandle handle;
        CreateRefHandle(&handle, actor);
        return handle.nativeHandle;
    }
}

// Restores the controller's state from a save; the pointer at 28 is cleared.
void CombatAimController_80aa70::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    CombatObject_80aa70::LoadGame(a_buffer);
    unk28 = nullptr;
    LoadDataEndian80aa70(a_buffer, unk18, sizeof(unk18), sizeof(unk18[0]));
    target = ReadHandle80aa70(a_buffer);
    LoadValue80aa70(a_buffer, unk34);
    LoadValue80aa70(a_buffer, unk38);
    LoadValue80aa70(a_buffer, unk3C);
    timer.LoadGame(a_buffer);
}
