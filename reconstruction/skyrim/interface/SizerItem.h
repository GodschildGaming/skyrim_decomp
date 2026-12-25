// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sizing::mpSizer, Sizing::mpBoxSizer: EXE_RTTI
// SizerItem, Flag, kFlag_All, kFlag_Left, kFlag_Top, kFlag_Bottom, kFlag_Right, kFlag_Skipped, kFlag_Hidden, a_width, a_height, a_proportion, a_flags, a_border, a_sizer, element, sizer, proportion, flags, border, bounds, IsSkipped, Height, Width, kSizerKind, Reset, HitTest, SetBounds, AddSpace, Add, a_element, InsertSpace, a_index, Insert, Unknown12, Unknown13, Unknown14, Unknown15, Layout, Unknown17, Unknown18, Unknown19, Unknown1A, Unknown1B, ItemAt, items, Direction, kDirection_Row, Draw, fixedSize, unk74, direction: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../bscore/MemoryManager.h"
#include "UI_element.h"

namespace Sizing
{
    class mpSizer;

    // An element, or an empty space, that a sizer lays out. The image names no such class.
    class SizerItem
    {
    public:
        // Which sides the border applies to, and whether the item takes part in the layout.
        enum Flag : std::uint32_t
        {
            kFlag_All = 0x01,
            kFlag_Left = 0x02,
            kFlag_Top = 0x04,
            kFlag_Bottom = 0x08,
            kFlag_Right = 0x10,
            kFlag_Skipped = 0x400,
            kFlag_Hidden = 0x800
        };

        SizerItem(float a_width, float a_height, std::int32_t a_proportion, std::uint32_t a_flags,
            std::int32_t a_border, mpSizer* a_sizer) :
            element(nullptr)
        {
            sizer = a_sizer;
            proportion = a_proportion;
            flags = a_flags;
            border = a_border;
            bounds.Set(0.0f, 0.0f, a_width, a_height);
        }

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        bool IsSkipped() const { return (flags & kFlag_Skipped) != 0; }

        float Height();  // callee at 0x15fa350
        float Width();   // callee at 0x15fa3e0

        UI_element*   element;     // 00
        std::uint32_t flags;       // 08
        std::int32_t  proportion;  // 0C
        std::int32_t  border;      // 10
        UIRect        bounds;      // 14
        mpSizer*      sizer;       // 28
    };
    static_assert(sizeof(SizerItem) == 0x30, "SizerItem size");

    // Lays out other elements inside its bounds.
    class mpSizer : public UI_element
    {
    public:
        // The kind this class gives its elements.
        static constexpr std::int32_t kSizerKind = 0x0F;

        mpSizer(UI_element* a_parent, std::uint32_t a_id, UIRect a_bounds);
        virtual ~mpSizer();                                           // 00
        virtual void Reset();                                         // 01
        virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);   // 04
        virtual void SetBounds(const UIRect& a_bounds);               // 08
        virtual void AddSpace(float a_width, float a_height, std::int32_t a_proportion, std::uint32_t a_flags,
            std::int32_t a_border);                                   // 0E
        virtual void Add(UI_element* a_element, std::int32_t a_proportion, std::uint32_t a_flags,
            std::int32_t a_border);                                   // 0F
        virtual void InsertSpace(std::uint32_t a_index, float a_width, float a_height, std::int32_t a_proportion,
            std::uint32_t a_flags, std::int32_t a_border);            // 10
        virtual void Insert(std::uint32_t a_index, UI_element* a_element, std::int32_t a_proportion,
            std::uint32_t a_flags, std::int32_t a_border);            // 11
        virtual void Unknown12();                                     // 12
        virtual void Unknown13();                                     // 13
        virtual void Unknown14();                                     // 14
        virtual void Unknown15();                                     // 15
        virtual void Layout();                                        // 16
        virtual void Unknown17();                                     // 17
        virtual void Unknown18();                                     // 18
        virtual bool Unknown19(std::uint32_t a_index);                // 19
        virtual void Unknown1A();                                     // 1A
        virtual void Unknown1B();                                     // 1B
        virtual SizerItem* ItemAt(std::uint32_t a_index);             // 1C

        std::vector<SizerItem*> items;  // 58
    };
    static_assert(offsetof(mpSizer, items) == 0x58, "mpSizer::items");
    static_assert(sizeof(mpSizer) == 0x70, "mpSizer size");

    // Puts its items in one row or one column.
    class mpBoxSizer : public mpSizer
    {
    public:
        enum Direction : std::int32_t
        {
            kDirection_Row = 1
        };

        virtual ~mpBoxSizer();    // 00
        virtual void  Draw();     // 02
        virtual float Width();    // 0B
        virtual float Height();   // 0C

        bool          fixedSize;  // 70
        std::uint32_t unk74;      // 74
        std::int32_t  direction;  // 78
    };
    static_assert(sizeof(mpBoxSizer) == 0x80, "mpBoxSizer size");
}
