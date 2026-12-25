// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, SceneCharacter_afee20.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xafefa0 hkbHandIkFixupSceneModifier::Modify
// CI hash: 0xafefa0 ?Modify@hkbHandIkFixupSceneModifier@@UEAAXAEBUSceneMap@@M@Z
// Adapted bodies: none.
#include "hkbHandIkFixupSceneModifier_afefa0.h"

// Moves the hands of every character of the scene once more, after the other changes.
void hkbHandIkFixupSceneModifier::Modify(const SceneMap& a_characters, float a_timestep)
{
    for (std::intptr_t i = a_characters.GetIterator(); a_characters.IsValid(i); i = a_characters.GetNext(i)) {
        const SceneCharacter* character = reinterpret_cast<const SceneCharacter*>(a_characters.entries[static_cast<std::int32_t>(i)].key);
        const ScenePose*      pose = a_characters.entries[static_cast<std::int32_t>(i)].value;
        if (character->handIkDriver) {
            character->handIkDriver->DoHandIk(pose->skeleton, pose->poses, a_timestep, true);
        }
    }
}
