// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// NiAnimationKey layout: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBoolKey, Equal: SIBLING(fo4-private@1b765c70, author-permission)
// NiBoolKey::GenInterpDefault: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBoolKey::GenInterp, a_time, a_keys, a_type, a_numKeys, a_lastIdx, a_keySize: GUESS(low); shaped like the accepted NiFloatKey_f6ee80
// value: GUESS(low); stored width and offset observed on the target
#pragma once
#include <cstdint>

struct NiAnimationKey
{
    float time;
    static bool Equal(const NiAnimationKey& first, const NiAnimationKey& second);
};
struct NiBoolKey : NiAnimationKey
{
    std::uint8_t value;
    static bool Equal(const NiAnimationKey& first, const NiAnimationKey& second);

    // Reads the value of a key list at a time and remembers the key it stopped at.
    static std::uint8_t GenInterp(float a_time, const NiAnimationKey* a_keys, std::uint32_t a_type,
        std::uint32_t a_numKeys, std::uint32_t& a_lastIdx, std::uint8_t a_keySize);  // callee at 0xf8fe00
    // The same for a caller that keeps no index; times outside the list take the first or last key.
    static std::uint8_t GenInterpDefault(float a_time, const NiAnimationKey* a_keys, std::uint32_t a_type,
        std::uint32_t a_numKeys, std::uint8_t a_keySize);  // compared: 0xf8ffb0
};
