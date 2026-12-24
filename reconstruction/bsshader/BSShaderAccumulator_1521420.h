// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSShaderAccumulator_1521420::batchRenderer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderAccumulator_1521420, HasPassWithCategoryInRange, unk000, a_minPass, a_maxPass: GUESS(low) STANDIN; the method takes the name of its callee
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSBatchRenderer_1560980.h"

// A partial view: the merged BSShaderAccumulator headers bring their own declaration of the batch renderer, without this callee.
class BSShaderAccumulator_1521420
{
public:
    bool HasPassWithCategoryInRange(std::uint32_t a_minPass, std::uint32_t a_maxPass);

    std::uint8_t unk000[0x130];      // 000
    BSBatchRenderer* batchRenderer;  // 130
};
static_assert(offsetof(BSShaderAccumulator_1521420, batchRenderer) == 0x130, "BSShaderAccumulator_1521420::batchRenderer offset");
