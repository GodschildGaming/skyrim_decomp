// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the class and the statements are those of the merged unit of its deleting destructor 0x1dfc30 (reconstruction/unmapped/support/TESBipedModelForm_1dfc30.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1df2e0 TESBipedModelForm::~TESBipedModelForm
// CI hash: 0x1df2e0 ??1TESBipedModelForm@@UEAA@XZ
// Adapted bodies: the compared body, from the deleting destructor 0x1dfc30 (reconstruction/unmapped/support/TESBipedModelForm_1dfc30.cpp)
#include "TESBipedModelForm_1df2e0.h"

// Clears the models and icons of both sexes, then lets the members go.
TESBipedModelForm::~TESBipedModelForm()
{
    worldModel08[0].ClearDataComponent();
    worldModel08[1].ClearDataComponent();
    inventoryIcon78[0].ClearDataComponent();
    inventoryIcon78[1].ClearDataComponent();
    worldModelC8.ClearDataComponent();
}
