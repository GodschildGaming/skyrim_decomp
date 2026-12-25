// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadOrderEntry: EXE_RTTI
// Draw, Tick, HitTest, SetActive, MoveCentre, Unknown0E, Unknown0F, AddSize, SetUpText, a_unk, unk58, sizeText, unk68, selected, content, ownsContent, picture: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CreationInfo.h"
#include "UIPictureRef.h"
#include "UI_Text.h"

// One line of the load order.
class LoadOrderEntry : public UI_element
{
public:
    virtual ~LoadOrderEntry();                                   // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void SetActive(bool a_active);                       // 06
    virtual void MoveCentre(float a_x, float a_y);               // 07
    virtual void Unknown0E();                                    // 0E
    virtual void Unknown0F();                                    // 0F
    virtual void AddSize(std::uint32_t a_bytes);                 // 10

    void SetUpText(UI_Text* a_text, std::uint32_t a_unk, std::int32_t a_size);

    std::uint64_t unk58;         // 58
    UI_Text*      sizeText;      // 60
    std::uint8_t  unk68[0x30];   // 68
    bool          selected;      // 98
    CreationInfo* content;       // A0
    bool          ownsContent;   // A8
    UIPictureRef  picture;       // B0
};
static_assert(offsetof(LoadOrderEntry, sizeText) == 0x60, "LoadOrderEntry::sizeText");
static_assert(offsetof(LoadOrderEntry, selected) == 0x98, "LoadOrderEntry::selected");
static_assert(offsetof(LoadOrderEntry, picture) == 0xB0, "LoadOrderEntry::picture");
