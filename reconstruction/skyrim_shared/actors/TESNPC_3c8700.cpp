// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3c8700 TESNPC_3c8700::GetKeyedValue3c8700
// CI hash: 0x3c8700 ?GetKeyedValue3c8700@TESNPC_3c8700@@QEAAIG@Z
// Adapted bodies: none.
#include "TESNPC_3c8700.h"

// Returns the value stored for the key: the override if there is one, else the table's, else all bits set.
std::uint32_t TESNPC_3c8700::GetKeyedValue3c8700(std::uint16_t a_key)
{
    std::uint32_t value = 0xFFFFFFFF;
    bool found = false;
    if (overrides) {
        for (std::uint32_t i = 0; !found && i < overrides->size; ++i) {
            const KeyedValue3c8700* const entry = overrides->data[i];
            if (entry->key == a_key) {
                value = entry->value;
                found = true;
            }
        }
    }
    if (!found && table) {
        const ValueSource3c8700* const source = table->Find(a_key);
        if (source && source->holder) {
            value = source->holder->value;
        }
    }
    return value;
}
