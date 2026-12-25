// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Host15edf00: STANDIN GUESS(low); the interface root object behind the global at 0x369acb8, whose constructor fills these members
// Host15edf00::Function15edf00, Host15edf00::Function15ee4e0, Host15edf00::Function15ee590, Host15edf00::Function15f1280: GUESS(low)
// vec00, unk18, searchResults, unk28, page70, unk78, vec90, a_text, a_items: GUESS(low)
// SearchResultsPage: STANDIN EXE_RTTI; the root constructor stores this class's table in the page at 0x20; the merged view of the class lacks the two members used here
// SearchResultsPage::Function1615970, unk00, flag71: GUESS(low)
// UI_page: STANDIN EXE_RTTI; the root constructor puts its UI_homePage, which derives from UI_page, in the member at 0x70
// UI_page::~UI_page: GUESS(low); the first slot of these tables is presumably the destructor
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F: GUESS(low); virtual slots whose names are unknown
// PickResult15ee4e0, owner, unk08, childIndex, unk10, kind, unk18, a_pick: STANDIN GUESS(low); the pick record of skyrim/interface/UI_page_15f2490.h, which shows its first 0x18 bytes; the root copies 0x20
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// What a pick found: presumably the element that owns the hit, the child index inside it and the hit kind.
struct PickResult15ee4e0
{
    void*         owner;       // 00
    std::uint32_t unk08;       // 08
    std::int32_t  childIndex;  // 0C
    std::uint32_t unk10;       // 10
    std::int32_t  kind;        // 14
    std::uint64_t unk18;       // 18
};
static_assert(offsetof(PickResult15ee4e0, kind) == 0x14, "PickResult15ee4e0::kind offset");
static_assert(sizeof(PickResult15ee4e0) == 0x20, "PickResult15ee4e0 size");

// The base class of the menu pages; the names of its virtual slots are unknown.
class UI_page
{
public:
    // Declared because the first slot of the table is presumably the destructor.
    virtual ~UI_page();     // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    // Presumably reacts to a pick on the page.
    virtual void Slot0F(const PickResult15ee4e0& a_pick);  // 0F
};

// A partial view of the search results page, shown without its base UI_page.
class SearchResultsPage
{
public:
    // Presumably fills the page's list with the items and shows the text as its heading.
    void Function1615970(const char* a_text, const std::vector<void*>& a_items);  // callee at 0x1615970

    std::uint8_t unk00[0x71];  // 00
    bool         flag71;       // 71
};
static_assert(offsetof(SearchResultsPage, flag71) == 0x71, "SearchResultsPage::flag71 offset");

// A partial view of the interface root object. The merged views of this global show one member each (0x70 and 0x90).
class Host15edf00
{
public:
    // Clears a flag of the search results page and passes the text and the items on to it.
    void Function15edf00(const char* a_text, const std::vector<void*>& a_items);  // compared: 0x15edf00
    // Passes the pick to slot 0x0F of the page at 0x70 unless the list at 0x90 ends with a non-null entry.
    void Function15ee4e0(PickResult15ee4e0 a_pick);  // compared: 0x15ee4e0
    // Returns the last entry of the list at 0x90, or null when it is empty.
    void* Function15ee590() const;  // compared: 0x15ee590
    // Returns the last but one entry of the list at 0x00, or 0 when it has fewer than two.
    std::uint32_t Function15f1280() const;  // compared: 0x15f1280

    std::vector<std::uint32_t> vec00;          // 00
    std::uint8_t               unk18[0x08];    // 18
    SearchResultsPage*         searchResults;  // 20
    std::uint8_t               unk28[0x48];    // 28
    UI_page*                   page70;         // 70
    std::uint8_t               unk78[0x18];    // 78
    std::vector<void*>         vec90;          // 90
};
static_assert(offsetof(Host15edf00, searchResults) == 0x20, "Host15edf00::searchResults offset");
static_assert(offsetof(Host15edf00, page70) == 0x70, "Host15edf00::page70 offset");
static_assert(offsetof(Host15edf00, vec90) == 0x90, "Host15edf00::vec90 offset");
