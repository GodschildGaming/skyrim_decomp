// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function969360, SysUtil_969360, Menu_969360, Context_969360, NameBase_969360, Npc_969360, Keyboard_969360, KeyboardDesc_969360, GetSysUtil_969360, SetModalFlag_969360, GetPlayerBaseNpc_969360, GetKeyboard_969360, OnKeyboardDone_969360, OnKeyboardCancel_969360, g_modalMgr_969360, g_player_969360, g_inputMgr_969360, GetName, ShowKeyboard, flag208, flag19D, menu18, nameBaseD8, initialText00, onDone08, onCancel10, field18, maxChars20, flags24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SysUtil_969360
{
    std::uint8_t unk00[0x208];
    std::uint8_t flag208;
};
static_assert(offsetof(SysUtil_969360, flag208) == 0x208, "SysUtil_969360::flag208 offset");

struct Menu_969360
{
    std::uint8_t unk00[0x19D];
    std::uint8_t flag19D;
};
static_assert(offsetof(Menu_969360, flag19D) == 0x19D, "Menu_969360::flag19D offset");

struct Context_969360
{
    std::uint8_t unk00[0x18];
    Menu_969360* menu18;
};
static_assert(offsetof(Context_969360, menu18) == 0x18, "Context_969360::menu18 offset");

struct NameBase_969360
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual const char* GetName();
};

struct Npc_969360
{
    std::uint8_t unk00[0xD8];
    NameBase_969360 nameBaseD8;
};
static_assert(offsetof(Npc_969360, nameBaseD8) == 0xD8, "Npc_969360::nameBaseD8 offset");

struct KeyboardDesc_969360
{
    const char* initialText00;
    void (*onDone08)(void*);
    void (*onCancel10)(void*);
    std::uint64_t field18;
    std::uint32_t maxChars20;
    std::uint16_t flags24;

    // Initializes the keyboard request descriptor with default fields.
    inline KeyboardDesc_969360()
    {
        initialText00 = nullptr;
        onDone08 = nullptr;
        field18 = 0u;
        onCancel10 = nullptr;
        flags24 = 0u;
        maxChars20 = 0x14u;
    }
};
static_assert(offsetof(KeyboardDesc_969360, initialText00) == 0x00, "KeyboardDesc_969360::initialText00 offset");
static_assert(offsetof(KeyboardDesc_969360, onDone08) == 0x08, "KeyboardDesc_969360::onDone08 offset");
static_assert(offsetof(KeyboardDesc_969360, onCancel10) == 0x10, "KeyboardDesc_969360::onCancel10 offset");
static_assert(offsetof(KeyboardDesc_969360, field18) == 0x18, "KeyboardDesc_969360::field18 offset");
static_assert(offsetof(KeyboardDesc_969360, maxChars20) == 0x20, "KeyboardDesc_969360::maxChars20 offset");
static_assert(offsetof(KeyboardDesc_969360, flags24) == 0x24, "KeyboardDesc_969360::flags24 offset");

struct Keyboard_969360
{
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
    virtual void ShowKeyboard(const KeyboardDesc_969360* a_desc);
};

extern void* g_modalMgr_969360;
extern void* g_player_969360;
extern void* g_inputMgr_969360;

SysUtil_969360* GetSysUtil_969360();
void SetModalFlag_969360(void* a_mgr, bool a_enabled);
Npc_969360* GetPlayerBaseNpc_969360(void* a_player);
Keyboard_969360* GetKeyboard_969360(void* a_inputMgr);
void OnKeyboardDone_969360(void* a_arg);
void OnKeyboardCancel_969360(void* a_arg);

void Function969360(const Context_969360* a_ctx);  // compared: 0x969360
