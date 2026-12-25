// Source exposure: mixed (the pinned image listing; type information of the image, through a matched unit; through the included headers: sibling game-code names and bodies, 2013 map names, CrashLogger PDB names, community headers).
// Code origin: the classes and their members are those of the merged unmapped/support/BSUserContent.h, written with the string and the array of this folder; TextPairKey and TextPairEntry are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSUserContent: EXE_RTTI; that its copy constructor is the callee at 0x584ba0 comes from unmapped/support/BSUserContent.h
// BSPlatform::NumberedText, BSPlatform::TextPair, BSPlatform::TextPairKey, BSPlatform::TextPairEntry, number, text, first, second, unk00, unk04, unk28, unk30, a_other: GUESS(low)
// BSUserContent members: GUESS(low) STANDIN; types and offsets come from its copy constructor and destructor, the meanings are unknown
#pragma once

#include "BSString_10d710.h"
#include "BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>
#include <memory>

// User content for the units bscore/BSTArray_*.cpp that store it in an array. unmapped/support/BSUserContent.h has the same classes, but it
// brings another BSTArray.
namespace BSPlatform
{
    // A number and a text.
    struct NumberedText
    {
        std::uint32_t number;  // 00
        BSString text;         // 08
    };
    static_assert(sizeof(NumberedText) == 0x18, "NumberedText size");

    // Two numbers and two texts.
    struct TextPair
    {
        std::uint32_t unk00;  // 00
        std::uint32_t unk04;  // 04
        BSString first;       // 08
        BSString second;      // 18
    };
    static_assert(sizeof(TextPair) == 0x28, "TextPair size");

    // A pair with the functions that copy and free it. guess: one type with TextPair in the original, where some users call these two and the
    // array at 0x584950 has the same copy written in place.
    struct TextPairKey : TextPair
    {
        TextPairKey(const TextPairKey& a_other);  // callee at 0x584b00, declared only
        ~TextPairKey();                           // callee at 0x125ad10, declared only
    };
    static_assert(sizeof(TextPairKey) == 0x28, "TextPairKey size");

    // One entry of a collection of user content: a pair of texts, a value and a text. NOTE: the value may be a pointer.
    struct TextPairEntry
    {
        TextPairKey unk00;    // 00
        std::uint64_t unk28;  // 28
        BSString unk30;       // 30
    };
    static_assert(sizeof(TextPairEntry) == 0x40, "TextPairEntry size");

    // One piece of user content, such as a mod.
    class BSUserContent
    {
    public:
        BSUserContent(const BSUserContent& a_other);  // callee at 0x584ba0, declared only
        virtual ~BSUserContent();                     // declared only

        BSString unk08;                                                 // 008
        BSString unk18;                                                 // 018
        BSString unk28;                                                 // 028
        BSString unk38;                                                 // 038
        BSString unk48;                                                 // 048
        BSString unk58;                                                 // 058
        BSString unk68;                                                 // 068
        BSString unk78;                                                 // 078
        BSString unk88;                                                 // 088
        NumberedText unk98;                                             // 098
        BSString unkB0;                                                 // 0B0
        std::uint64_t unkC0;                                            // 0C0
        std::uint64_t unkC8;                                            // 0C8
        TextPair unkD0;                                                 // 0D0
        std::uint64_t unkF8;                                            // 0F8
        bool unk100;                                                    // 100
        bool unk101;                                                    // 101
        bool unk102;                                                    // 102
        bool unk103;                                                    // 103
        bool unk104;                                                    // 104
        bool unk105;                                                    // 105
        bool unk106;                                                    // 106
        bool unk107;                                                    // 107
        bool unk108;                                                    // 108
        bool unk109;                                                    // 109
        bool unk10A;                                                    // 10A
        bool unk10B;                                                    // 10B
        bool unk10C;                                                    // 10C
        bool unk10D;                                                    // 10D
        bool unk10E;                                                    // 10E
        bool unk10F;                                                    // 10F
        bool unk110;                                                    // 110
        bool unk111;                                                    // 111
        bool unk112;                                                    // 112
        std::uint32_t unk114;                                           // 114
        std::uint32_t unk118;                                           // 118
        BSString unk120;                                                // 120
        std::uint32_t unk130;                                           // 130
        std::uint64_t unk138;                                           // 138
        std::uint64_t unk140;                                           // 140
        std::uint64_t unk148;                                           // 148
        std::uint32_t unk150;                                           // 150
        std::uint32_t unk154;                                           // 154
        std::uint64_t unk158;                                           // 158
        std::uint64_t unk160;                                           // 160
        std::uint64_t unk168;                                           // 168
        std::uint64_t unk170;                                           // 170
        std::uint64_t unk178;                                           // 178
        std::uint64_t unk180;                                           // 180
        std::uint64_t unk188;                                           // 188
        std::shared_ptr<void> unk190;                                   // 190
        std::shared_ptr<void> unk1A0;                                   // 1A0
        BSTArray<std::shared_ptr<void>, BSTArrayHeapAllocator> unk1B0;  // 1B0
        BSTArray<std::uint32_t, BSTArrayHeapAllocator> unk1C8;          // 1C8
        BSTArray<BSString, BSTArrayHeapAllocator> unk1E0;               // 1E0
        BSTArray<TextPair, BSTArrayHeapAllocator> unk1F8;               // 1F8
        BSTArray<std::uint32_t, BSTArrayHeapAllocator> unk210;          // 210
        BSTArray<std::shared_ptr<void>, BSTArrayHeapAllocator> unk228;  // 228
        BSTArray<TextPair, BSTArrayHeapAllocator> unk240;               // 240
        bool unk258;                                                    // 258
        bool unk259;                                                    // 259
        BSString unk260;                                                // 260
        BSString unk270;                                                // 270
        bool unk280;                                                    // 280
        std::uint64_t unk288;                                           // 288
        std::uint64_t unk290;                                           // 290
        std::uint64_t unk298;                                           // 298
        std::uint64_t unk2A0;                                           // 2A0
    };
    static_assert(sizeof(BSUserContent) == 0x2A8, "BSUserContent size");
    static_assert(offsetof(BSUserContent, unk98) == 0x98, "BSUserContent::unk98 offset");
    static_assert(offsetof(BSUserContent, unkD0) == 0xD0, "BSUserContent::unkD0 offset");
    static_assert(offsetof(BSUserContent, unk100) == 0x100, "BSUserContent::unk100 offset");
    static_assert(offsetof(BSUserContent, unk120) == 0x120, "BSUserContent::unk120 offset");
    static_assert(offsetof(BSUserContent, unk190) == 0x190, "BSUserContent::unk190 offset");
    static_assert(offsetof(BSUserContent, unk1B0) == 0x1B0, "BSUserContent::unk1B0 offset");
    static_assert(offsetof(BSUserContent, unk260) == 0x260, "BSUserContent::unk260 offset");
    static_assert(offsetof(BSUserContent, unk2A0) == 0x2A0, "BSUserContent::unk2A0 offset");
}  // namespace BSPlatform
