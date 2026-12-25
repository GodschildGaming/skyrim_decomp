// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; Fallout 4 PDB names, 2013 linker map names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_0_o2.cpp:202
// 0xfd1d50 RegisterBethesdaSceneObjectFactories
// CI hash: 0xfd1d50 ?RegisterBethesdaSceneObjectFactories@@YAXXZ
// kLoaderTableContext: GUESS(low) STANDIN
// Adapted bodies: RegisterBethesdaSceneObjectFactories follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_fd1d50.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
// The allocation context for the entries of the loader table.
constexpr std::uint32_t kLoaderTableContext = 8;
}

// Makes the engine's own scene object classes known to the file loader.
void RegisterBethesdaSceneObjectFactories()
{
    AutoMemContext context(kLoaderTableContext);

    RegisterLoader(g_text1a6a238, CreateBSReference);
    RegisterLoader(g_text1a6a248, CreateBSNodeReferences);
    RegisterLoader(g_text1a6a260, CreateNiBSBoneLODController);
    RegisterLoader(g_text1a6a278, CreateBSBound);
    RegisterLoader(g_text1a6a280, CreateBSXFlags);
    RegisterLoader(g_text1a6a290, CreateBSDecalPlacementVectorExtraData);
    RegisterLoader(g_text1a6a2b0, CreateBSWindModifier);
    RegisterLoader(g_text1a6a2c0, CreateBSParentVelocityModifier);
    RegisterLoader(g_text1a6a2e0, CreateBSFurnitureMarkerNode);
    RegisterLoader(g_text1a6a2f8, CreateBSAnimInteractionMarker);
    RegisterLoader(g_text1a6a310, CreateBSInvMarker);
    RegisterLoader(g_text1a6a320, CreateBSPSysArrayEmitter);
    RegisterLoader(g_text1a6a338, CreateBSWArray);
    RegisterLoader(g_text1a6a348, CreateBSDamageStage);
    RegisterLoader(g_text1a6a358, CreateBSBlastNode);
    RegisterLoader(g_text1a6a368, CreateBSValueNode);
    RegisterLoader(g_text1a6a378, CreateBSPSysMultiTargetEmitterCtlr);
    RegisterLoader(g_text1a6a398, CreateBSMasterParticleSystem);
    RegisterLoader(g_text1a697a0, CreateBSMultiBound);
    RegisterLoader(g_text1a6a3b0, CreateBSMultiBoundNode);
    RegisterLoader(g_text1a69cd8, CreateBSMultiBoundAABB);
    RegisterLoader(g_text1a69d68, CreateBSMultiBoundOBB);
    RegisterLoader(g_text1a6a3c8, CreateBSMultiBoundCapsule);
    RegisterLoader(g_text1a6a3e0, CreateBSMultiBoundSphere);
    RegisterLoader(g_text1a6a3f8, CreateBSDebrisNode);
    RegisterLoader(g_text1a6a408, CreateBSPSysStripUpdateModifier);
    RegisterLoader(g_text1a6a428, CreateBSPSysSubTexModifier);
    RegisterLoader(g_text1a6a440, CreateBSPSysScaleModifier);
    RegisterLoader(g_text1a6a458, CreateBSBoneLODExtraData);
    RegisterLoader(g_text1a6a470, CreateBSBehaviorGraphExtraData);
    RegisterLoader(g_text1a6a490, CreateBSProceduralLightningController);
    RegisterLoader(g_text1a6a4b0, CreateBSLagBoneController);
    RegisterLoader(g_text1a6a4c8, CreateBSNonUniformScaleExtraData);
    RegisterLoader(g_text1a6a4e8, CreateBSSubIndexTriShape);
    RegisterLoader(g_text1a6a500, CreateBSDistantObjectLargeRefExtraData);
    RegisterLoader(g_text1a6a528, CreateBSMeshLODTriShape);
}
