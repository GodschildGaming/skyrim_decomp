// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// MagicCaster_5cd270::SetDesiredTarget, MagicCaster_5cd270, SetDesiredTarget, ObjectRefHandle_5cd270, TargetReference_5cd270, TargetReference_5cd270::GetHandle, CreateRefHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// bits, unk00, countAndFlags, desiredTarget, g_noTargetHandle219e55c, kCountMask, a_reference, a_target, a_other: GUESS(low); a caster that remembers its target by handle
#pragma once

#include <cstdint>


// A number that stands for a reference.
struct ObjectRefHandle_5cd270
{
    ObjectRefHandle_5cd270();
    ObjectRefHandle_5cd270(const ObjectRefHandle_5cd270& a_other) : bits(a_other.bits) {}
    ObjectRefHandle_5cd270& operator=(const ObjectRefHandle_5cd270& a_other)
    {
        bits = a_other.bits;
        return *this;
    }

    std::uint32_t bits;  // 00
};

extern const ObjectRefHandle_5cd270 g_noTargetHandle219e55c;  // address 0x219e55c

// A new handle stands for no reference.
inline ObjectRefHandle_5cd270::ObjectRefHandle_5cd270() : bits(g_noTargetHandle219e55c.bits) {}

struct TargetReference_5cd270;

ObjectRefHandle_5cd270 CreateRefHandle(TargetReference_5cd270* a_reference);  // callee at 0x17e640

// Partial view of TargetReference_5cd270: the counter at 0x28.
struct TargetReference_5cd270
{
    static constexpr std::uint32_t kCountMask = 0x3ff;

    // A reference that nobody holds has no handle.
    ObjectRefHandle_5cd270 GetHandle()
    {
        if (!(countAndFlags & kCountMask)) {
            return g_noTargetHandle219e55c;
        }
        return CreateRefHandle(this);
    }

    std::uint64_t unk00[5];       // 00
    std::uint32_t countAndFlags;  // 28
};

// Partial view of MagicCaster_5cd270: the target at 0x20.
struct MagicCaster_5cd270
{
    void SetDesiredTarget(TargetReference_5cd270* a_target);

    std::uint64_t          unk00[4];       // 00
    ObjectRefHandle_5cd270 desiredTarget;  // 20
};
