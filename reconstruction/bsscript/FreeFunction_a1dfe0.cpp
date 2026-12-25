// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_7_f4.cpp:9
// 0xa1dfe0 BindBGSShaderParticleGeometryDataToScript
// CI hash: 0xa1dfe0 ?BindBGSShaderParticleGeometryDataToScript@@YAXAEBV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_a1dfe0.h"

#include "unmapped/wrappers/FreeFunction_a1df80.h"
#include "unmapped/wrappers/FreeFunction_a1dfa0.h"

// Gives the script machine the two functions of the particle geometry class: one starts the
// effect and one ends it.
void BindBGSShaderParticleGeometryDataToScript(const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    using Native = NativeFunction1<BGSShaderParticleGeometryData, void, float>;
    // The merged functions type their script machine and target with placeholders.
    a_vm.ptr->BindNativeMethod(
        new Native(g_applyName199ce90, g_className199cdb8, reinterpret_cast<Native::StubType>(Functiona1df80)));
    a_vm.ptr->BindNativeMethod(
        new Native(g_removeName18a6498, g_className199cdb8, reinterpret_cast<Native::StubType>(Functiona1dfa0)));
}
