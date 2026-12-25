// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, SceneCharacter_afee20.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xafee20 hkbFootIkSceneModifier::Modify
// CI hash: 0xafee20 ?Modify@hkbFootIkSceneModifier@@UEAAXAEBUSceneMap@@@Z
// Adapted bodies: none.
#include "hkbFootIkSceneModifier_afee20.h"

// Hands the pose of every character that has a foot driver to that driver.
void hkbFootIkSceneModifier::Modify(const SceneMap& a_characters)
{
    for (std::intptr_t i = a_characters.GetIterator(); a_characters.IsValid(i); i = a_characters.GetNext(i)) {
        const SceneCharacter* character = reinterpret_cast<const SceneCharacter*>(a_characters.entries[static_cast<std::int32_t>(i)].key);
        const ScenePose*      pose = a_characters.entries[static_cast<std::int32_t>(i)].value;
        if (character->footIkDriver) {
            character->footIkDriver->Functionad2300(pose->skeleton, pose->poses);
        }
    }
}
