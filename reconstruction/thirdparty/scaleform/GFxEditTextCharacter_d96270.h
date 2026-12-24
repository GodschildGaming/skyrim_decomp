// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing, CrashLogger PDB names and the merged units of 0xd8fac0, 0xd91f30, 0xd94d60, 0xd9c100, 0xd9df00, 0xe4dee0 and 0xe50060
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot, Scaleform::Render::Text::DocView, Scaleform::GFx::Text::EditorKit, DocView::SetVScrollOffset: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GFxEditTextCharacter::ScrollBy, GFxEditTextCharacter::HasUnk0080, GFxEditTextCharacter::IsUnk0002Set, GFxEditTextCharacter::MarkTextDirty, GFxEditTextCharacter::OwningRoot, DocView::GetVScrollOffset, DocView::GetMaxVScrollOffsete4db20, EditorKit::HasUnk0002, Object110d96270, Object110d96270::HasUnk0020, kUnk*, kRootTextDirty, rootFlags, flags, flags160, editorKit, document, offset, delta, scroll, root, unk*, Slot*: GUESS(low)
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
                static constexpr std::uint16_t kUnk0002 = 0x2;

                // Tests flag 0x2.
                bool HasUnk0002() const { return (flags & kUnk0002) != 0; }

                std::uint8_t unk00[0x88];
                // 88
                std::uint16_t flags;
            };
            static_assert(0x88 == offsetof(EditorKit, flags), "editor flag word");
        }
    }
}

// The object at 0x110; only its flag word is read here.
class Object110d96270
{
public:
    static constexpr std::uint16_t kUnk0020 = 0x20;

    // Tests flag 0x20.
    bool HasUnk0020() const { return (flags & kUnk0020) != 0; }

    std::uint8_t unk00[0x70];
    // 70
    std::uint16_t flags;
};
static_assert(0x70 == offsetof(Object110d96270, flags), "flag word of the object at 0x110");

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class DocView
            {
            public:
                std::uint32_t GetVScrollOffset();
                std::uint32_t GetMaxVScrollOffsete4db20();
                bool SetVScrollOffset(std::uint32_t offset);

                std::uint8_t unk000[0x180];
                // 180
                GFx::Text::EditorKit* editorKit;
            };
            static_assert(0x180 == offsetof(DocView, editorKit), "editor pointer");
        }
    }
}

class GFxEditTextCharacter
{
public:
    static constexpr std::uint16_t kUnk0080 = 0x80;
    // guess: the root flag that asks for the text to be laid out again.
    static constexpr std::uint32_t kRootTextDirty = 0x400;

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

    // Lowers the vertical scroll offset by delta; false when the flags do not allow it.
    bool ScrollBy(std::int32_t delta);

    // Tests flag 0x80 of the word at 0x160.
    bool HasUnk0080() const { return (flags160 & kUnk0080) != 0; }

    // Tests flag 0x2 of the editor kit when there is one, flag 0x20 of the object at 0x110 otherwise.
    bool IsUnk0002Set() const
    {
        return document->editorKit ? document->editorKit->HasUnk0002() : unk110->HasUnk0020();
    }

    // Sets kRootTextDirty when there is a movie root. guess: this asks it to lay the text out again.
    void MarkTextDirty()
    {
        if (GFxMovieRoot* const root = OwningRoot()) {
            root->rootFlags |= kRootTextDirty;
        }
    }

    std::uint8_t unk008[0x108];
    // 110
    Object110d96270* unk110;
    // 118
    Scaleform::Render::Text::DocView* document;
    std::uint8_t unk120[0x40];
    // 160
    std::uint16_t flags160;
};
static_assert(0x110 == offsetof(GFxEditTextCharacter, unk110), "pointer at 0x110");
static_assert(0x118 == offsetof(GFxEditTextCharacter, document), "text view pointer");
static_assert(0x160 == offsetof(GFxEditTextCharacter, flags160), "field flag word");
