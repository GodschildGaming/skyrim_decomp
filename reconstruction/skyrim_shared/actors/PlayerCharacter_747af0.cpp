// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x747af0 PlayerCharacter::Get3D2
// CI hash: 0x747af0 ?Get3D2@PlayerCharacter@@UEBAPEAVNiAVObject@@XZ
// 0x748c50 PlayerCharacter::GetBiped2
// CI hash: 0x748c50 ?GetBiped2@PlayerCharacter@@UEBAAEBV?$BSTSmartPointer@VBipedAnim@@@@XZ
// Adapted bodies: none
#include "PlayerCharacter_747af0.h"

// Returns the first-person model while the player is in first person and has one, otherwise the
// ordinary reference model.
NiAVObject* PlayerCharacter::Get3D2() const
{
    if (!Is3rdPersonVisible() && firstPerson3D) {
        return firstPerson3D;
    }
    return TESObjectREFR::Get3D2();
}

// Returns the large biped while the player is in first person and has one, otherwise the ordinary
// character biped.
const BSTSmartPointer<BipedAnim>& PlayerCharacter::GetBiped2() const
{
    if (!Is3rdPersonVisible() && largeBiped.ptr) {
        return largeBiped;
    }
    return Character::GetBiped2();
}
