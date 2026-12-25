// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xa31a50 Obja31a50::Functiona31a50
// CI hash: 0xa31a50 ?Functiona31a50@Obja31a50@@SAMPEAVNativeVMa31a50@@IPEAUStaticFunctionTag@@M@Z
// 0xa31a60 Obja31a50::Functiona31a60
// CI hash: 0xa31a60 ?Functiona31a60@Obja31a50@@SAMPEAVNativeVMa31a50@@IPEAUStaticFunctionTag@@M@Z
// Adapted bodies: none.
#include "Obja31a50.h"
#include <cmath>

// The script function Math.abs. Returns the absolute value.
float Obja31a50::Functiona31a50(NativeVMa31a50* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, float a_value)
{
    return std::fabs(a_value);
}

// The script function Math.sqrt. Returns the square root.
float Obja31a50::Functiona31a60(NativeVMa31a50* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, float a_value)
{
    return std::sqrt(a_value);
}
