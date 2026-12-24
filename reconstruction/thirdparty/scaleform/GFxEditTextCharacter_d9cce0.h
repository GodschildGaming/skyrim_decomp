// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and from solved units of this repository, as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot, Scaleform::Render::Text::DocView, Scaleform::GFx::Text::EditorKit: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GFxEditTextCharacter::Functiond9cce0, GFxEditTextCharacter::CreateEditorKit, GFxEditTextCharacter::OwningRoot, EditorKit::Functione538b0, StyledText, StyledText::Functione40800, kRootTextDirty, rootFlags, editorKit, styledText, document, arg1, arg2, limit, root, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieRoot
{
public:
    std::uint8_t unk0000[0x25E0];
    // 25E0
    std::uint32_t rootFlags;
};
static_assert(0x25E0 == offsetof(GFxMovieRoot, rootFlags), "movie root flag word");

namespace Scaleform
{
    namespace GFx
    {
        namespace Text
        {
            class EditorKit
            {
            public:
                void Functione538b0(std::ptrdiff_t arg1, std::ptrdiff_t arg2);  // callee at 0xe538b0
            };
        }
    }
}

class StyledText
{
public:
    std::size_t Functione40800() const;  // callee at 0xe40800
};

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                std::uint8_t unk000[0x10];
                // 10
                StyledText* styledText;
                std::uint8_t unk018[0x168];
                // 180
                GFx::Text::EditorKit* editorKit;
            };
            static_assert(0x10 == offsetof(DocView, styledText), "styled text pointer");
            static_assert(0x180 == offsetof(DocView, editorKit), "editor kit pointer");
        }
    }
}

class GFxEditTextCharacter
{
public:
    // The bit set in the root's flag word; its name follows the solved 0xd8fac0 unit, and its meaning is a guess.
    static constexpr std::uint32_t kRootTextDirty = 0x400;

    virtual ~GFxEditTextCharacter();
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

    void Functiond9cce0(std::ptrdiff_t arg1, std::ptrdiff_t arg2);  // compared: 0xd9cce0

    Scaleform::GFx::Text::EditorKit* CreateEditorKit();  // callee at 0xd90620

    std::uint8_t unk008[0x110];
    // 118
    Scaleform::Render::Text::DocView* document;
};
static_assert(0x118 == offsetof(GFxEditTextCharacter, document), "text view pointer");
