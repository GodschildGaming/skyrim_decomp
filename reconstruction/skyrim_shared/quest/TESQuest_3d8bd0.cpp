// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3d8bd0 TESQuest_3d8bd0::ForwardToCurrent3d8bd0
// CI hash: 0x3d8bd0 ?ForwardToCurrent3d8bd0@TESQuest_3d8bd0@@QEAAXG_N@Z
// 0x3d0aa0 TESQuest_3d8bd0::GetKeyOf3d0aa0
// CI hash: 0x3d0aa0 ?GetKeyOf3d0aa0@TESQuest_3d8bd0@@QEAAGPEBUQuestObject3d0aa0@@@Z
// Adapted bodies: none.
#include "TESQuest_3d8bd0.h"

// Passes the value on to the entry with the current id, if there is one.
void TESQuest_3d8bd0::ForwardToCurrent3d8bd0(std::uint16_t a_value, bool a_flag)
{
    const std::uint32_t id = currentId;
    QuestEntry3d8bd0* found = nullptr;
    for (std::uint32_t i = 0; i < entryCount && !found; ++i) {
        QuestEntry3d8bd0* const entry = entries[i];
        if (entry && entry->id == id) {
            found = entry;
        }
    }
    if (found) {
        found->Forward(a_value, a_flag);
    }
}

// The key of the item that holds the object, or zero.
std::uint16_t TESQuest_3d8bd0::GetKeyOf3d0aa0(const QuestObject3d0aa0* a_object)
{
    for (QuestItemNode3d0aa0* node = &items; node && (node->next || node->item); node = node->next) {
        QuestItem3d0aa0* const item = node->item;
        if (a_object == item->GetObject(a_object->kind)) {
            return item->key;
        }
    }
    return 0;
}
