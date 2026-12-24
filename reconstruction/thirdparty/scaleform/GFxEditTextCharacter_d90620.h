// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing, CrashLogger PDB names, CommonLibSSE-NG declarations and the merged unit GRefCountImpl and those of 0xd91f30, 0xd94d60, 0xd95d30, 0xd9c100 and 0xd9df00
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImpl, GRefCountImpl::Release, GFxMovieRoot, GFxState, Scaleform::Render::Text::DocView, Scaleform::GFx::Text::EditorKit: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImpl::AddRef, GFxStateBag, GFxStateBag::GetStateAddRef, GFxStateBag::GetStateBagImpl, GFxStateBag::SetState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::CreateEditorKit, OwningRoot, AdoptingPtr, DocView::CreateEditorKit, SetUnk0001, SetUnk0002, SetUnk0004, SetClipboard, SetKeyMap, Object110d90620, HasUnk0008, HasUnk0020, HasUnk0100, TakeState, k*, refCount, document, editorKit, clipboard, keyMap, flags, flags160, states, held, object, stateType, state, kit, enable, unk*, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();

    int AddRef();  // the solved unit GRefCountImpl returns int; CommonLibSSE-NG declares void
    void Release();

    // 08
    std::int32_t refCount;
};

// Holds one reference to a counted object. Construction adds no reference.
template <class T>
class AdoptingPtr
{
public:
    // Takes over a reference the caller already holds.
    explicit AdoptingPtr(T* object) : held(object) {}
    // Gives the reference up.
    ~AdoptingPtr()
    {
        if (held) {
            held->Release();
        }
    }
    // Shares another object, with a reference of its own.
    AdoptingPtr& operator=(T* object)
    {
        if (object) {
            object->AddRef();
        }
        if (held) {
            held->Release();
        }
        held = object;
        return *this;
    }

    T* held;
};

class GFxState : public GRefCountImpl
{
};

class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;
    virtual ~GFxStateBag();
    virtual void SetState(std::uint32_t stateType, GFxState* state);
    virtual GFxState* GetStateAddRef(std::uint32_t stateType) const;

    // Asks the bag that GetStateBagImpl returns for the state, with a reference for the caller.
    GFxState* TakeState(std::uint32_t stateType) const { return GetStateBagImpl()->GetStateAddRef(stateType); }
};

class GFxMovieRoot
{
public:
    std::uint8_t unk00[0x10];
    // 10
    GFxStateBag states;
};

namespace Scaleform
{
    namespace GFx
    {
        namespace Text
        {
            class EditorKit
            {
            public:
                static constexpr std::uint16_t kUnk0001 = 0x1;
                static constexpr std::uint16_t kUnk0002 = 0x2;
                static constexpr std::uint16_t kUnk0004 = 0x4;

                // Sets flag 0x1.
                void SetUnk0001() { flags |= kUnk0001; }
                // Sets flag 0x2.
                void SetUnk0002() { flags |= kUnk0002; }
                // Sets or clears flag 0x4.
                void SetUnk0004(bool enable)
                {
                    if (enable) {
                        flags |= kUnk0004;
                    } else {
                        flags &= ~kUnk0004;
                    }
                }
                // Shares the clipboard state.
                void SetClipboard(GFxState* state) { clipboard = state; }
                // Shares the text key map state.
                void SetKeyMap(GFxState* state) { keyMap = state; }

                std::uint8_t unk00[0x18];
                // 18
                AdoptingPtr<GFxState> clipboard;
                // 20
                AdoptingPtr<GFxState> keyMap;
                std::uint8_t unk28[0x60];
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
                GFx::Text::EditorKit* CreateEditorKit();

                std::uint8_t unk000[0x180];
                // 180
                GFx::Text::EditorKit* editorKit;
            };
        }
    }
}

// The object at 0x110; only its flag word is read here.
class Object110d90620
{
public:
    static constexpr std::uint16_t kUnk0008 = 0x8;
    static constexpr std::uint16_t kUnk0020 = 0x20;

    // Tests flag 0x8.
    bool HasUnk0008() const { return (flags & kUnk0008) != 0; }
    // Tests flag 0x20.
    bool HasUnk0020() const { return (flags & kUnk0020) != 0; }

    std::uint8_t unk00[0x70];
    // 70
    std::uint16_t flags;
};

class GFxEditTextCharacter
{
public:
    static constexpr std::uint16_t kUnk0100 = 0x100;
    // The state types of the clipboard and the text key map.
    static constexpr std::uint32_t kClipboardState = 0x18;
    static constexpr std::uint32_t kKeyMapState = 0x19;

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

    Scaleform::GFx::Text::EditorKit* CreateEditorKit();  // compared: 0xd90620

    // Test flags of the object at 0x110.
    bool HasUnk0008() const { return unk110->HasUnk0008(); }
    bool HasUnk0020() const { return unk110->HasUnk0020(); }
    // Tests flag 0x100 of the word at 0x160.
    bool HasUnk0100() const { return (flags160 & kUnk0100) != 0; }

    std::uint8_t unk08[0x108];
    // 110
    Object110d90620* unk110;
    // 118
    Scaleform::Render::Text::DocView* document;
    std::uint8_t unk120[0x40];
    // 160
    std::uint16_t flags160;
};
static_assert(offsetof(GFxEditTextCharacter, flags160) == 0x160, "GFxEditTextCharacter::flags160 offset");
