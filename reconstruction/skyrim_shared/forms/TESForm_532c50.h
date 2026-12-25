// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_f4.cpp:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_2_o2.cpp:106
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_c_o2.cpp:515
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d00920.cpp:1
// TESForm, TESObjectREFR, BGSSaveFormBuffer, BGSLoadFormBuffer, GetFormByNumericID, SaveGame, FinishLoadGame, AsReference, GetFormEditorID, SetFormEditorID, GetFormID, SetFormID, iFormFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// iFormID, cFormType, Actor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AsActor, unk08, unk18, UnkNN: GUESS(low) STANDIN; NN is the number of the virtual slot
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class TESObjectREFR;

// Partial view of the base class of all game records.
class TESForm
{
public:
    TESForm();  // callee at 0x1e3020

    virtual ~TESForm();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void SaveGame(BGSSaveFormBuffer* a_buffer);        // 0E
    virtual void Unk0F();
    virtual void Unk10();
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buffer);  // 11
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual TESObjectREFR* AsReference();                      // 2C
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual const char* GetFormEditorID() const;               // 32
    virtual bool SetFormEditorID(const char* a_editorID);      // 33
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void SetFormID(std::uint32_t a_formID, bool a_updateFile);  // 38
    virtual void Unk39();
    virtual void Unk3A();

    static TESForm* GetFormByNumericID(std::uint32_t a_formID);  // callee at 0x1e5860

    // The form as an actor, or null when it is something else.
    Actor* AsActor();

    std::uint32_t GetFormID() const { return iFormID; }

    std::uint64_t unk08;       // 08
    std::uint32_t iFormFlags;  // 10
    std::uint32_t iFormID;     // 14
    std::uint16_t unk18;       // 18
    std::uint8_t  cFormType;   // 1A
};
static_assert(offsetof(TESForm, cFormType) == 0x1A, "cFormType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
