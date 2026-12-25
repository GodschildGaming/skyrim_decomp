// Source exposure: mixed (community declarations; sibling names through the included merged headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ff170 TESObjectREFR_7ff170::sub_140750C20
// CI hash: 0x7ff170 ?sub_140750C20@TESObjectREFR_7ff170@@SAPEAVBGSMaterialType@@PEBV1@AEBVNiPoint3@@PEBUhkpCollidable_7ff170@@H@Z
// Adapted bodies: none
#include "TESObjectREFR_7ff170.h"

// Finds the material a hit touched: an actor's race material, else the ground's, else that of the shape.
BGSMaterialType* TESObjectREFR_7ff170::sub_140750C20(const TESObjectREFR_7ff170* a_ref, const NiPoint3& a_position, const hkpCollidable_7ff170* a_collidable, std::int32_t a_shapeKey)
{
    BGSMaterialType* material = nullptr;
    if (a_collidable) {
        const std::uint32_t layer = a_collidable->GetCollisionLayer();
        const Actor_7ff170* actor = a_ref ? a_ref->AsActor() : nullptr;
        if (actor && layer != kClutterLarge && actor->race) {
            material = actor->race->bloodImpactMaterial;
        }
        if (!material) {
            if (layer == kGround) {
                material = BGSMaterialType::GetMaterialType(g_tes32303b8->GetLandMaterialType(a_position));
            }
            if (!material && a_collidable->shape) {
                BhkShape* shape = a_collidable->shape->userData;
                if (shape) {
                    material = BGSMaterialType::GetMaterialType(a_shapeKey == -1 ? shape->materialID : Function1082f40(shape, a_shapeKey));
                }
            }
        }
    }
    return material;
}
