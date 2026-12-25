// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; 2013 linker map names).
// Code origin: declarations follow the cited sibling; the classes, their order and all addresses come from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_0_o2.cpp:202
// RegisterBethesdaSceneObjectFactories, ObjectFactory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AutoMemContext: declared in bscore/AutoMemContext.h
// RegisterLoader: SYMBOLS(tesv-2013-map); the name the accepted NiStream_ee3980.h gives this callee
// CreateBSReference, CreateBSNodeReferences, CreateNiBSBoneLODController, CreateBSBound, CreateBSXFlags, CreateBSDecalPlacementVectorExtraData, CreateBSWindModifier, CreateBSParentVelocityModifier, CreateBSFurnitureMarkerNode, CreateBSAnimInteractionMarker, CreateBSInvMarker, CreateBSPSysArrayEmitter, CreateBSWArray, CreateBSDamageStage, CreateBSBlastNode, CreateBSValueNode, CreateBSPSysMultiTargetEmitterCtlr, CreateBSMasterParticleSystem, CreateBSMultiBound, CreateBSMultiBoundNode, CreateBSMultiBoundAABB, CreateBSMultiBoundOBB, CreateBSMultiBoundCapsule, CreateBSMultiBoundSphere, CreateBSDebrisNode, CreateBSPSysStripUpdateModifier, CreateBSPSysSubTexModifier, CreateBSPSysScaleModifier, CreateBSBoneLODExtraData, CreateBSBehaviorGraphExtraData, CreateBSProceduralLightningController, CreateBSLagBoneController, CreateBSNonUniformScaleExtraData, CreateBSSubIndexTriShape, CreateBSDistantObjectLargeRefExtraData, CreateBSMeshLODTriShape: GUESS(low) STANDIN; each is named after the class whose name the function registers with it
// g_text1a6a238, g_text1a6a248, g_text1a6a260, g_text1a6a278, g_text1a6a280, g_text1a6a290, g_text1a6a2b0, g_text1a6a2c0, g_text1a6a2e0, g_text1a6a2f8, g_text1a6a310, g_text1a6a320, g_text1a6a338, g_text1a6a348, g_text1a6a358, g_text1a6a368, g_text1a6a378, g_text1a6a398, g_text1a697a0, g_text1a6a3b0, g_text1a69cd8, g_text1a69d68, g_text1a6a3c8, g_text1a6a3e0, g_text1a6a3f8, g_text1a6a408, g_text1a6a428, g_text1a6a440, g_text1a6a458, g_text1a6a470, g_text1a6a490, g_text1a6a4b0, g_text1a6a4c8, g_text1a6a4e8, g_text1a6a500, g_text1a6a528: GUESS(low) STANDIN
#pragma once

class NiObject;

// Makes an empty object of one class, to be filled from a file.
using ObjectFactory = NiObject* (*)();

// Connects a class name in a file with the function that makes such an object.
int RegisterLoader(const char* a_className, ObjectFactory a_factory);  // callee at 0xee5570

NiObject* CreateBSReference();  // callee at 0x10006b0
NiObject* CreateBSNodeReferences();  // callee at 0x1000730
NiObject* CreateNiBSBoneLODController();  // callee at 0xfecc00
NiObject* CreateBSBound();  // callee at 0xff1a70
NiObject* CreateBSXFlags();  // callee at 0xfd3010
NiObject* CreateBSDecalPlacementVectorExtraData();  // callee at 0x1001200
NiObject* CreateBSWindModifier();  // callee at 0xfd8ed0
NiObject* CreateBSParentVelocityModifier();  // callee at 0x1001ee0
NiObject* CreateBSFurnitureMarkerNode();  // callee at 0xff12e0
NiObject* CreateBSAnimInteractionMarker();  // callee at 0xff45a0
NiObject* CreateBSInvMarker();  // callee at 0xfff130
NiObject* CreateBSPSysArrayEmitter();  // callee at 0xfe1a70
NiObject* CreateBSWArray();  // callee at 0x1002250
NiObject* CreateBSDamageStage();  // callee at 0xfe00a0
NiObject* CreateBSBlastNode();  // callee at 0xfdfb80
NiObject* CreateBSValueNode();  // callee at 0xfd3730
NiObject* CreateBSPSysMultiTargetEmitterCtlr();  // callee at 0xff5970
NiObject* CreateBSMasterParticleSystem();  // callee at 0xffbf00
NiObject* CreateBSMultiBound();  // callee at 0xfcd9c0
NiObject* CreateBSMultiBoundNode();  // callee at 0xff3490
NiObject* CreateBSMultiBoundAABB();  // callee at 0xfcf4c0
NiObject* CreateBSMultiBoundOBB();  // callee at 0xfd0ba0
NiObject* CreateBSMultiBoundCapsule();  // callee at 0x10027b0
NiObject* CreateBSMultiBoundSphere();  // callee at 0xfe5a20
NiObject* CreateBSDebrisNode();  // callee at 0xfdfde0
NiObject* CreateBSPSysStripUpdateModifier();  // callee at 0x1002cd0
NiObject* CreateBSPSysSubTexModifier();  // callee at 0x1003660
NiObject* CreateBSPSysScaleModifier();  // callee at 0x1003cb0
NiObject* CreateBSBoneLODExtraData();  // callee at 0xfffa90
NiObject* CreateBSBehaviorGraphExtraData();  // callee at 0xfeb280
NiObject* CreateBSProceduralLightningController();  // callee at 0xffdf50
NiObject* CreateBSLagBoneController();  // callee at 0x1004b20
NiObject* CreateBSNonUniformScaleExtraData();  // callee at 0x1004e60
NiObject* CreateBSSubIndexTriShape();  // callee at 0xff6a40
NiObject* CreateBSDistantObjectLargeRefExtraData();  // callee at 0xff6e20
NiObject* CreateBSMeshLODTriShape();  // callee at 0x1570020

// The class names, in the order of their registration.
extern const char g_text1a6a238[];  // data at 0x1a6a238
extern const char g_text1a6a248[];  // data at 0x1a6a248
extern const char g_text1a6a260[];  // data at 0x1a6a260
extern const char g_text1a6a278[];  // data at 0x1a6a278
extern const char g_text1a6a280[];  // data at 0x1a6a280
extern const char g_text1a6a290[];  // data at 0x1a6a290
extern const char g_text1a6a2b0[];  // data at 0x1a6a2b0
extern const char g_text1a6a2c0[];  // data at 0x1a6a2c0
extern const char g_text1a6a2e0[];  // data at 0x1a6a2e0
extern const char g_text1a6a2f8[];  // data at 0x1a6a2f8
extern const char g_text1a6a310[];  // data at 0x1a6a310
extern const char g_text1a6a320[];  // data at 0x1a6a320
extern const char g_text1a6a338[];  // data at 0x1a6a338
extern const char g_text1a6a348[];  // data at 0x1a6a348
extern const char g_text1a6a358[];  // data at 0x1a6a358
extern const char g_text1a6a368[];  // data at 0x1a6a368
extern const char g_text1a6a378[];  // data at 0x1a6a378
extern const char g_text1a6a398[];  // data at 0x1a6a398
extern const char g_text1a697a0[];  // data at 0x1a697a0
extern const char g_text1a6a3b0[];  // data at 0x1a6a3b0
extern const char g_text1a69cd8[];  // data at 0x1a69cd8
extern const char g_text1a69d68[];  // data at 0x1a69d68
extern const char g_text1a6a3c8[];  // data at 0x1a6a3c8
extern const char g_text1a6a3e0[];  // data at 0x1a6a3e0
extern const char g_text1a6a3f8[];  // data at 0x1a6a3f8
extern const char g_text1a6a408[];  // data at 0x1a6a408
extern const char g_text1a6a428[];  // data at 0x1a6a428
extern const char g_text1a6a440[];  // data at 0x1a6a440
extern const char g_text1a6a458[];  // data at 0x1a6a458
extern const char g_text1a6a470[];  // data at 0x1a6a470
extern const char g_text1a6a490[];  // data at 0x1a6a490
extern const char g_text1a6a4b0[];  // data at 0x1a6a4b0
extern const char g_text1a6a4c8[];  // data at 0x1a6a4c8
extern const char g_text1a6a4e8[];  // data at 0x1a6a4e8
extern const char g_text1a6a500[];  // data at 0x1a6a500
extern const char g_text1a6a528[];  // data at 0x1a6a528

void RegisterBethesdaSceneObjectFactories();
