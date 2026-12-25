// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling; the order of the calls comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_c_f4.cpp:41
// InitializeShaderSystem1562320, CreateFadeNodeObjects_14e6c10, FillFloatOffsets_157ad60, CreateShaderNames_1514b00, SetUpMaterialManager_1563ca0, CreateDefaultMaterial_1575830, CreateDefaultMaterial_1556510, CreateDefaultMaterial_1524950: GUESS(low) STANDIN
// g_shaderSystemReady_3698a00, g_materialManager_3698a10, kShaderContext, a_manager: GUESS(low) STANDIN
// AutoMemContext, Manager, gShaderManager: declared in the included headers
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bsshader/BSShaderMaterial_1575830.h"

// True once the tables and the material manager are set up; the default materials are created after that.
extern bool g_shaderSystemReady_3698a00;  // data at 0x3698a00

// The one manager of shader materials.
extern Manager g_materialManager_3698a10;  // data at 0x3698a10

// Creates the default node objects of the fade nodes.
void CreateFadeNodeObjects_14e6c10();  // callee at 0x14e6c10

// Creates two shared names.
void CreateShaderNames_1514b00();  // callee at 0x1514b00

// Fills the table of the lighting shader property's float controller. The accepted
// bsshader/BSLightingShaderPropertyFloatController.h cannot be included together with the headers of the other controllers.
void FillFloatOffsets_157ad60();  // callee at 0x157ad60

// Sets up the manager and returns it.
Manager* SetUpMaterialManager_1563ca0(Manager* a_manager);  // callee at 0x1563ca0

// Creates the shared default material. The accepted bsshader/BSShaderMaterial_1575830.h declares it as a member that takes
// an object, but the call here passes none.
void CreateDefaultMaterial_1575830();  // callee at 0x1575830

// Create the shared default materials of two other material classes.
void CreateDefaultMaterial_1556510();  // callee at 0x1556510
void CreateDefaultMaterial_1524950();  // callee at 0x1524950

// Creates the objects that all shader properties share; later calls do nothing.
void InitializeShaderSystem1562320();
