// Source exposure: binary-analysis (the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element, StorageSpaceBar: STANDIN EXE_RTTI; the class names and the base are the image's, the layouts are partial
// Slot01 to Slot0D, Slot0E: GUESS(low); virtual slots whose names are unknown, the table of the class shows how many there are
// left, top, right, bottom, unk08, unk1C, unk50, totalSize, neededSize, freeSize, fits, unk99, progress, showProgress, unkA9, barWidth: GUESS(low); read from the layout function in slot 0x0E and the compared functions
// HideProgress, HasMoreFreeThan, MoveTop, SetNeededSize, StartProgress, a_amount, a_top, a_size: GUESS(low); the class is taken from the member offsets and the virtual call
// ShiftEdges, a_low, a_high, a_distance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Moves two opposite edges of a rectangle by the same distance.
inline void ShiftEdges(float& a_low, float& a_high, float a_distance)
{
    a_low += a_distance;
    a_high += a_distance;
}

// The base of all interface elements; its rectangle starts at 0x0C.
class UI_element
{
public:
    virtual ~UI_element();  // 00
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

    std::uint32_t unk08;        // 08
    float         left;         // 0C
    float         top;          // 10
    float         right;        // 14
    float         bottom;       // 18
    std::uint8_t  unk1C[0x34];  // 1C, ends with the list of children at 38, see UI_element2_160a9a0.h
};
static_assert(offsetof(UI_element, left) == 0x0C, "UI_element::left offset");
static_assert(offsetof(UI_element, top) == 0x10, "UI_element::top offset");
static_assert(offsetof(UI_element, bottom) == 0x18, "UI_element::bottom offset");
static_assert(sizeof(UI_element) == 0x50, "UI_element size, as in the merged UI_bar_1607070.h");

// The bar that shows used, needed and free storage space. The merged unmapped/support/StorageSpaceBar_15f3690.h has another partial view of it,
// with the array at 0xC0 that its destructor clears and without the members the functions here use.
class StorageSpaceBar : public UI_element
{
public:
    ~StorageSpaceBar() override;
    // Presumably lays the bar segments out again; 0x15f3440 in the table of this class.
    virtual void Slot0E();

    // Stops showing progress and resets it.
    void HideProgress();  // compared: 0x15f3670
    // True when the free space is larger than a_amount.
    bool HasMoreFreeThan(float a_amount) const;  // compared: 0x15f3770
    // Moves the element so that its top edge is at a_top, keeping its height.
    void MoveTop(float a_top);  // compared: 0x15f37a0
    // Sets the needed size, notes whether it fits and lays the bar out again.
    void SetNeededSize(std::uint64_t a_size);  // compared: 0x15f3800
    // Starts showing progress from zero.
    void StartProgress();  // compared: 0x15f3830

    std::uint8_t  unk50[0x30];   // 50
    std::uint64_t totalSize;     // 80
    std::uint64_t neededSize;    // 88
    std::uint64_t freeSize;      // 90
    bool          fits;          // 98
    std::uint8_t  unk99[0x7];    // 99
    double        progress;      // A0
    bool          showProgress;  // A8
    std::uint8_t  unkA9[0x7];    // A9
    double        barWidth;      // B0
};
static_assert(offsetof(StorageSpaceBar, totalSize) == 0x80, "StorageSpaceBar::totalSize offset");
static_assert(offsetof(StorageSpaceBar, neededSize) == 0x88, "StorageSpaceBar::neededSize offset");
static_assert(offsetof(StorageSpaceBar, freeSize) == 0x90, "StorageSpaceBar::freeSize offset");
static_assert(offsetof(StorageSpaceBar, fits) == 0x98, "StorageSpaceBar::fits offset");
static_assert(offsetof(StorageSpaceBar, progress) == 0xA0, "StorageSpaceBar::progress offset");
static_assert(offsetof(StorageSpaceBar, showProgress) == 0xA8, "StorageSpaceBar::showProgress offset");
static_assert(offsetof(StorageSpaceBar, barWidth) == 0xB0, "StorageSpaceBar::barWidth offset");
