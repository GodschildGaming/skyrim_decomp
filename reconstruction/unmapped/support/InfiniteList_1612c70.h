// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the members up to 0x80 follow the merged unit InfiniteList_1613860 and the entry list is a vector as in InfiniteList_16137e0.
// SPDX-License-Identifier: CC0-1.0
// InfiniteListBase, posY: from InfiniteList_1613860.h, labelled there
// InfiniteList_1612c70: GUESS(medium) STANDIN; InfiniteList, by its size and the offsets of its entry list, selection and row
// InfiniteList_1612c70::Function1612c70, Function1612cc0, Function1612cf0, Function1612d20, a_selected: GUESS(low)
// InfiniteList_1612c70::entries: GUESS(medium); its elements are pointers to objects with virtual functions
// InfiniteList_1612c70::maxVisible, unk54, selectedIndex, column, row, itemWidth, itemHeight, lowerLimit, upperLimit, visibleRows: GUESS(low); column and row as in the merged Grid1613ba0
// InfiniteListItem_1612c70: GUESS(low) STANDIN; presumably a UI_element, which InfiniteListBase stands for
// InfiniteListItem_1612c70::Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot10: GUESS(low); virtual slots whose names are unknown, numbered in hex
// InfiniteListItem_1612c70::Slot0F, Slot11: GUESS(low); virtual slots 0x0F and 0x11 whose names are unknown, the first presumably marks the item as selected
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "InfiniteList_1613860.h"

class InfiniteListItem_1612c70 : public InfiniteListBase
{
public:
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
    virtual void Slot0F(bool a_selected);
    virtual void Slot10();
    virtual void* Slot11();
};

// The merged InfiniteList has plain pointers where the entry list is and ends before the last three members.
class InfiniteList_1612c70 : public InfiniteListBase
{
public:
    void Function1612c70(bool a_selected);  // compared: 0x1612c70
    float Function1612cc0() const;          // compared: 0x1612cc0
    float Function1612cf0() const;          // compared: 0x1612cf0
    void Function1612d20();                 // compared: 0x1612d20

    std::uint32_t maxVisible;                        // 50
    std::uint32_t unk54;                             // 54
    std::vector<InfiniteListItem_1612c70*> entries;  // 58
    std::int32_t selectedIndex;                      // 70
    std::int32_t column;                             // 74
    std::int32_t row;                                // 78
    float itemWidth;                                 // 7C
    float itemHeight;                                // 80
    float lowerLimit;                                // 84
    float upperLimit;                                // 88
    std::int32_t visibleRows;                        // 8C
};
static_assert(offsetof(InfiniteList_1612c70, entries) == 0x58, "entries offset");
static_assert(offsetof(InfiniteList_1612c70, selectedIndex) == 0x70, "selectedIndex offset");
static_assert(offsetof(InfiniteList_1612c70, lowerLimit) == 0x84, "lowerLimit offset");
static_assert(offsetof(InfiniteList_1612c70, upperLimit) == 0x88, "upperLimit offset");
static_assert(offsetof(InfiniteList_1612c70, visibleRows) == 0x8C, "visibleRows offset");
static_assert(sizeof(InfiniteList_1612c70) == 0x90, "the size of the merged InfiniteList_16137e0");
