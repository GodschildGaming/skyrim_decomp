// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b3360 Actor::PrecacheData
// CI hash: 0x6b3360 ?PrecacheData@Actor@@QEAAXXZ
// Adapted bodies: none.
#include "Actor_6b3360.h"

// Refresh process caches and prime actor values and graph variables at level zero.
void Actor::PrecacheData()
{
    if (process) {
        ActorPrecacheFirst(this);
        ActorPrecacheSecond(this);
        ActorPrecacheThird(this);
        ActorPrecacheFourth(this);
        ActorPrecacheFifth(this);
        ActorPrecacheSixth(this);

// Each query can change the process, so check the cache again before storing.
        const float valueEE = table->queryEE(this);
        if (auto* current = process) {
            if (current->cache) {
                current->cache->valueEE = valueEE;
                current->cache->valid |= 0x1000;
            }
        }

        const float valueED = table->queryED(this);
        if (auto* current = process) {
            if (current->cache) {
                current->cache->valueED = valueED;
                current->cache->valid |= 0x400;
            }
        }

        const float valueEC = table->queryEC(this);
        if (auto* current = process) {
            if (current->cache) {
                current->cache->valueEC = valueEC;
                current->cache->valid |= 0x800;
            }
        }

        const float valueEB = table->queryEB(this);
        if (auto* current = process) {
            if (current->cache) {
                current->cache->valueEB = valueEB;
                current->cache->valid |= 0x2000;
            }
        }

        table->query116(this);
        table->query115(this);
        table->queryD3(this);
    }

    table->query8B(this);
    if (!process || process->level != 0) {
        return;
    }

    for (unsigned i = 0; i < 164; ++i) {
        values.table->getValue(&values, i);
    }

    {
        bool flag = false;
        const auto* keys = ActorPrecacheGetKeys();
        graph.table->getBool(&graph, keys->key2B8, flag);
    }
    {
        float value = 0.0f;
        const auto* keys = ActorPrecacheGetKeys();
        graph.table->getFloat(&graph, keys->key548, value);
    }
    table->queryA4(this, false);
    {
        float conditionalValue = 0.0f;
        bool enabled = false;
        const auto* keys = ActorPrecacheGetKeys();
        graph.table->getBool(&graph, keys->key5B0, enabled);
        if (enabled) {
            const auto* conditionalKeys = ActorPrecacheGetKeys();
            graph.table->getFloat(&graph, conditionalKeys->key550, conditionalValue);
        }
    }
    {
        float value = 0.0f;
        const auto* keys = ActorPrecacheGetKeys();
        graph.table->getFloat(&graph, keys->key538, value);
    }

// NOTE: The level-zero path assumes the process survives the graph queries.
    auto* current = process;
    if (current->detail) {
        ActorPrecacheReadGuard guard(current->getLock());
        auto* list = current->getList();
        if (list->count) {
            auto* entry = list->entries;
            auto* end = entry + list->count;
            for (; entry != end; ++entry) {
                if (entry->item->kind == 4) {
                    ActorPrecacheVisit(entry->item);
                }
            }
        }
    }
}
