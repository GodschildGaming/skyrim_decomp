// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class views follow GFxEditTextCharacter_d8fac0.h, GFxEditTextCharacter_d96cf0.h, GFxEditTextCharacter_d9df00.h and GFxCharacter_d36420.h; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, GFxMovieRoot, Scaleform::Render::Text::DocView, Scaleform::GFx::Text::EditorKit: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter::Functiond8f7e0, FlagsAllow, IsUnk0040Clear, HasUnk4000, OwningRoot, GFxMovieRoot::Functiond4b5c0, IsUnk0001Clear, HasUnk0020, Unk138Object, k*, stateFlags, characterFlags, EditorKit::flags, document, editorKit, character, flag, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxEditTextCharacter;

class GFxMovieRoot
{
public:
    bool Functiond4b5c0(GFxEditTextCharacter* character);
};

namespace Scaleform
{
    namespace GFx
    {
        namespace Text
        {
            // A partial view: only the flag word is used.
            class EditorKit
            {
            public:
                static constexpr std::uint16_t kUnk0001 = 0x1;
                static constexpr std::uint16_t kUnk0020 = 0x20;

                // True when flag bit 0x1 is clear.
                bool IsUnk0001Clear() const { return (flags & kUnk0001) == 0; }
                // True when flag bit 0x20 is set.
                bool HasUnk0020() const { return (flags & kUnk0020) != 0; }

                std::uint8_t unk00[0x88];
                // 88
                std::uint16_t flags;
            };
            static_assert(offsetof(EditorKit, flags) == 0x88, "EditorKit::flags offset");
        }
    }
}

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                std::uint8_t unk000[0x180];
                // 180
                GFx::Text::EditorKit* editorKit;
            };
        }
    }
}

// The object at 0x138; only its word at 0x18 is read.
struct Unk138Object
{
    std::uint8_t unk00[0x18];
    // 18
    std::int32_t unk18;
};

class GFxEditTextCharacter
{
public:
    static constexpr std::uint16_t kUnk0040 = 0x40;
    static constexpr std::uint32_t kUnk00000001 = 0x1;
    static constexpr std::uint32_t kMask0000000C = 0xC;
    static constexpr std::uint16_t kUnk4000 = 0x4000;

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    // slot 0x15
    virtual GFxMovieRoot* OwningRoot();

    int Functiond8f7e0(bool flag);  // compared: 0xd8f7e0

    // True when bit 0x40 of stateFlags is clear.
    bool IsUnk0040Clear() const { return (stateFlags & kUnk0040) == 0; }
    // True when both bits of the mask are clear in characterFlags and bit 0x40 is clear in stateFlags.
    bool FlagsAllow() const { return (characterFlags & kMask0000000C) == 0 && IsUnk0040Clear(); }
    // True when bit 0x4000 of unk160 is set.
    bool HasUnk4000() const { return (unk160 & kUnk4000) != 0; }

    std::uint8_t unk08[0x8E];
    // 96
    std::uint16_t stateFlags;
    std::uint8_t unk98[0x50];
    // E8
    std::uint32_t characterFlags;
    std::uint8_t unkEC[0x2C];
    // 118
    Scaleform::Render::Text::DocView* document;
    std::uint8_t unk120[0x18];
    // 138
    Unk138Object* unk138;
    std::uint8_t unk140[0x20];
    // 160
    std::uint16_t unk160;
};
static_assert(offsetof(GFxEditTextCharacter, stateFlags) == 0x96, "stateFlags offset");
static_assert(offsetof(GFxEditTextCharacter, characterFlags) == 0xE8, "characterFlags offset");
static_assert(offsetof(GFxEditTextCharacter, unk160) == 0x160, "unk160 offset");
