// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SceneCharacter, unk00, footIkDriver, handIkDriver, ScenePose, poses, skeleton, SceneEntry, key, value, SceneMap, SkipFree, GetIterator, GetNext, IsValid, entries, size, hashMod: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct SceneCharacter
{
    std::uint8_t            unk00[0x40];   // 00
    class FootIkDriver*     footIkDriver;  // 40
    class HandIkDriver*     handIkDriver;  // 48
};

struct ScenePose
{
    void* poses;     // 00
    void* skeleton;  // 08
};

struct SceneEntry
{
    std::intptr_t    key;    // 00
    const ScenePose* value;  // 08
};

// A hash map of the characters in a scene; free places have the key -1.
struct SceneMap
{
    // The next slot in use, from this one on.
    std::int32_t SkipFree(std::int32_t a_index) const
    {
        std::int32_t index = a_index;
        for (; index <= hashMod; index++) {
            if (entries[index].key != -1) {
                break;
            }
        }
        return index;
    }
    std::intptr_t GetIterator() const { return SkipFree(0); }
    std::intptr_t GetNext(std::intptr_t a_iterator) const { return SkipFree(static_cast<std::int32_t>(a_iterator) + 1); }
    bool          IsValid(std::intptr_t a_iterator) const { return static_cast<std::int32_t>(a_iterator) <= hashMod; }

    const SceneEntry* entries;  // 00
    std::int32_t      size;     // 08
    std::int32_t      hashMod;  // 0C
};
