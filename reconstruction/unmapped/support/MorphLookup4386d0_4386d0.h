// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MorphLookup4386d0, MorphFile4386d0: GUESS(low) STANDIN
// GetDiffMorph, GetStatMorph, GetMorphAt, GetMorph, file, morphIndices, kFirstStatMorph, kNoMorph, kTypeCount, a_context, a_index, a_type, unk00, unk18, unk4B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MorphFile4386d0
{
public:
    void* GetDiffMorph(void* a_context, std::uint32_t a_index);  // callee at 0x15a4eb0
    void* GetStatMorph(void* a_context, std::uint32_t a_index);  // callee at 0x15a5140
};

class MorphLookup4386d0
{
public:
    static constexpr std::uint32_t kFirstStatMorph = 0xB0;
    static constexpr std::uint32_t kNoMorph = 0xFF;
    static constexpr std::int32_t  kTypeCount = 1;

    void* GetMorph(void* a_context, std::int32_t a_type) const;  // compared: 0x4386d0

    // Returns the morph an index stands for; the lower indices are difference morphs, the higher ones statistical morphs.
    void* GetMorphAt(void* a_context, std::uint32_t a_index) const
    {
        void* morph = nullptr;
        if (a_index < kFirstStatMorph) {
            morph = file->GetDiffMorph(a_context, a_index);
        } else if (a_index < kNoMorph) {
            morph = file->GetStatMorph(a_context, a_index - kFirstStatMorph);
        }
        return morph;
    }

    std::uint8_t     unk00[0x10];               // 00
    MorphFile4386d0* file;                      // 10
    std::uint8_t     unk18[0x32];               // 18
    std::uint8_t     morphIndices[kTypeCount];  // 4A
    std::uint8_t     unk4B[5];                  // 4B
};
static_assert(offsetof(MorphLookup4386d0, file) == 0x10, "MorphLookup4386d0::file offset");
static_assert(offsetof(MorphLookup4386d0, morphIndices) == 0x4A, "MorphLookup4386d0::morphIndices offset");
