// Source exposure: mixed (CrashLogger PDB names, sibling names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; same shape as the accepted NiFloatKey_f6ee80
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf8ffb0 NiBoolKey::GenInterpDefault
// CI hash: 0xf8ffb0 ?GenInterpDefault@NiBoolKey@@SAEMPEBUNiAnimationKey@@IIE@Z
// Adapted bodies: none.
// GetKeyAt, a_index, first, lastIdx: GUESS(low)
#include "NiBoolKey_f8ffb0.h"

namespace
{
// The key size is only known at run time, so the list is stepped through in bytes.
inline const NiBoolKey* GetKeyAt(const NiAnimationKey* a_keys, std::uint32_t a_index, std::uint8_t a_keySize)
{
    return reinterpret_cast<const NiBoolKey*>(reinterpret_cast<const std::uint8_t*>(a_keys) + a_index * a_keySize);
}
}  // namespace

// Times before the first key or after the last take that key's value; the rest is interpolated.
std::uint8_t NiBoolKey::GenInterpDefault(float a_time, const NiAnimationKey* a_keys, std::uint32_t a_type,
    std::uint32_t a_numKeys, std::uint8_t a_keySize)
{
    if (a_numKeys) {
        const NiBoolKey* first = static_cast<const NiBoolKey*>(a_keys);
        // Written as "not at or after" so that a NaN time takes the first key.
        if (!(a_time >= first->time)) {
            return first->value;
        }
        if (a_time > GetKeyAt(a_keys, a_numKeys - 1, a_keySize)->time) {
            return GetKeyAt(a_keys, a_numKeys - 1, a_keySize)->value;
        }
        std::uint32_t lastIdx = 0;
        return GenInterp(a_time, a_keys, a_type, a_numKeys, lastIdx, a_keySize);
    }
    return g_defaultBoolKeyValue;
}
