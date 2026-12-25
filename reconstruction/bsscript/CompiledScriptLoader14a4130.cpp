// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142710000_d_f4.cpp:203
// 0x14a4130 BSScript::CompiledScriptLoader14a4130::Clone
// CI hash: 0x14a4130 ?Clone@CompiledScriptLoader14a4130@BSScript@@UEBAPEAVLoaderBase14a4130@2@XZ
// Adapted bodies: Clone follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "CompiledScriptLoader14a4130.h"

// Makes a loader with the same settings that reads from the same store.
BSScript::LoaderBase14a4130* BSScript::CompiledScriptLoader14a4130::Clone() const
{
    AutoMemContext               context(kLoaderContext);
    CompiledScriptLoader14a4130* clone = new CompiledScriptLoader14a4130(errorHandler, LoadsDebugInfo(), LoadsDocStrings());
    clone->scriptStore = scriptStore;
    return clone;
}
