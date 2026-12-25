// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd3aec0 GFxDisplayList::MarkCharactersCreatedAfter
// CI hash: 0xd3aec0 ?MarkCharactersCreatedAfter@GFxDisplayList@@QEAAXI@Z
// 0xd3b6c0 GFxDisplayList::ReplaceCharacterAt
// CI hash: 0xd3b6c0 ?ReplaceCharacterAt@GFxDisplayList@@QEAAX_KPEAVDisplayCharacter_d3aec0@@@Z
// Adapted bodies: none.
#include "GFxDisplayList_d3aec0.h"

// Marks the characters at the lower depths that were created after a frame.
// NOTE: original quirk: an empty entry goes to the marking too, which then writes through a null pointer.
void GFxDisplayList::MarkCharactersCreatedAfter(std::uint32_t a_frame)
{
    const std::size_t count = size;
    for (std::size_t i = 0; i < count; ++i) {
        DisplayCharacter_d3aec0* const   character = entries[i].character;
        const DisplayCharacterPtr_d3aec0 held(character);
        if (!character || (character->depth <= DisplayCharacter_d3aec0::kLastTimelineDepth && character->createFrame > a_frame)) {
            entries[i].character->flags |= DisplayCharacter_d3aec0::kMarked;
        }
    }
}

// Puts another character in an existing place; a place behind the end is ignored.
void GFxDisplayList::ReplaceCharacterAt(std::size_t a_index, DisplayCharacter_d3aec0* a_character)
{
    if (a_index < size) {
        unk18 = 0;
        entries[a_index] = a_character;
    }
}
