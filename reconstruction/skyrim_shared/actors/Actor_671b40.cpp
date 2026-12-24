// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x671b40 Actor_671b40::GetMappedObject671b40
// CI hash: 0x671b40 ?GetMappedObject671b40@Actor_671b40@@QEAAPEAXI@Z
// 0x6cba30 Actor_671b40::HasBlockingState6cba30
// CI hash: 0x6cba30 ?HasBlockingState6cba30@Actor_671b40@@QEAA_NXZ
// 0x6a4150 Actor_671b40::GetScaled6a4150
// CI hash: 0x6a4150 ?GetScaled6a4150@Actor_671b40@@QEAAMXZ
// 0x6b0010 Actor_671b40::AttachObject6b0010
// CI hash: 0x6b0010 ?AttachObject6b0010@Actor_671b40@@QEAA_NPEAX@Z
// Adapted bodies: none.
#include "Actor_671b40.h"

// Picks the key map (the player's own, the actor's, or the default) and returns the object its record names.
void* Actor_671b40::GetMappedObject671b40(std::uint32_t a_index)
{
    KeyMap671b40* map = nullptr;
    if (g_playerKeyMap671b40 && this == g_player671b40) {
        map = g_playerKeyMap671b40;
    }
    if (!map && mapOwner) {
        map = mapOwner->GetKeyMap();
    }
    if (!map) {
        map = g_defaultKeyMap671b40;
    }
    if (map) {
        KeyRecord671b40* const record = map->GetRecord(a_index);
        if (record && record->key) {
            ObjectSource671b40* const source = GetObjectSource();
            FoundObject671b40* const found = source->FindObject(record, true);
            if (found) {
                return found->GetTarget();
            }
        }
    }
    return nullptr;
}

// Whether one of the state checks holds, or else the flag read through the interface.
bool Actor_671b40::HasBlockingState6cba30()
{
    bool value = false;
    if (stateFlags1 >= 0x10000000 || CheckState6cba30(false) || IsFlagged6cba30() || GetStateCount6cba30()) {
        return true;
    }
    KeyBlock671b40* const keys = GetKeyBlock671b40();
    Interface38_671b40* const owner = &interface38;
    owner->GetFlag12(&keys->key4B8, value);
    return value;
}

// Twice the number read through the interface, or zero when the owner's flag is clear.
float Actor_671b40::GetScaled6a4150()
{
    float value = 0.0f;
    if (mapOwner->UsesKey410()) {
        KeyBlock671b40* const keys = GetKeyBlock671b40();
        Interface38_671b40* const owner = &interface38;
        owner->GetFloat10(&keys->key410, value);
    }
    return value * 2.0f;
}

// After the base class attached the object, sets both slots again and marks the object's extra record.
bool Actor_671b40::AttachObject6b0010(void* a_object)
{
    const bool attached = AttachObjectBase(a_object);
    if (attached) {
        ActorProcess671b40* const actorProcess = process;
        actorProcess->SetSlot(actorProcess->GetSlot(false), false, false);
        actorProcess->SetSlot(actorProcess->GetSlot(true), true, false);
        ExtraRecord671b40* const record = FindExtraRecord671b40(a_object, &g_extraKey671b40);
        if (record) {
            record->flags |= 0x40;
        }
    }
    return attached;
}
