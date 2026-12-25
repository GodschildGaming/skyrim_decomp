// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_c_f4.cpp:41
// 0x1562320 InitializeShaderSystem1562320
// CI hash: 0x1562320 ?InitializeShaderSystem1562320@@YAXXZ
// Adapted bodies: InitializeShaderSystem1562320 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1562320.h"

#include "../../bsshader/BSEffectShaderPropertyColorController_157c340.h"
#include "../../bsshader/BSEffectShaderPropertyFloatController_157c030.h"
#include "../../bsshader/BSLightingShaderPropertyColorController_157b690.h"
#include "../../bsshader/BSLightingShaderPropertyUShortController_157b170.h"

namespace
{
// The allocation context of the shader system.
constexpr std::uint32_t kShaderContext = 0x1A;
}

// Fills the tables of the property controllers, sets up the material manager, and then creates the default materials,
// which are registered with it.
void InitializeShaderSystem1562320()
{
    AutoMemContext context(kShaderContext);
    if (!g_shaderSystemReady_3698a00)
    {
        CreateFadeNodeObjects_14e6c10();
        CreateShaderNames_1514b00();
        FillFloatOffsets_157ad60();
        BSLightingShaderPropertyUShortController::InitializeValueLookup();
        BSLightingShaderPropertyColorController::InitializeValueLookup();
        BSEffectShaderPropertyFloatController::InitSDM();
        BSEffectShaderPropertyColorController::InitializeValueLookup();
        if (!gShaderManager)
        {
            gShaderManager = SetUpMaterialManager_1563ca0(&g_materialManager_3698a10);
        }
        g_shaderSystemReady_3698a00 = true;
        CreateDefaultMaterial_1575830();
        CreateDefaultMaterial_1556510();
        CreateDefaultMaterial_1524950();
    }
}
