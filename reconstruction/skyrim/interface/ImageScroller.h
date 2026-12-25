// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ImageScroller: EXE_RTTI
// ScrollerPicture, large, kMostWithoutArrows, Draw, HitTest, SetFocus, a_focus, MoveTo, a_index, Previous, previous, shown, index, Next, next, last, pictures, Picture, unk70, unk94, isLarge, back, unkA8, on: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "ArrowScroller.h"

// One picture of the row and the element that shows it in full size. The image names no such class.
class ScrollerPicture : public UI_element
{
public:
    UI_element* large;  // 58
};

// The row of pictures on the details page.
class ImageScroller : public UI_element
{
public:
    // More pictures than this need the arrows.
    static constexpr std::uint32_t kMostWithoutArrows = 5;

    virtual ~ImageScroller();                                    // 00
    virtual void Draw();                                         // 02
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04

    void SetFocus(bool a_focus);         // callee at 0x15c5000
    void MoveTo(std::int32_t a_index);   // callee at 0x15c51c0

    // Shows the picture before the present one.
    void Previous()
    {
        const std::int32_t previous = shown - 1;
        const std::int32_t index = previous > 0 ? previous : 0;
        if (index != shown) {
            MoveTo(index);
        }
    }

    // Shows the picture after the present one.
    void Next()
    {
        const std::int32_t next = shown + 1;
        const std::int32_t last = pictures.size - 1;
        const std::int32_t index = next < last ? next : last;
        if (index != shown) {
            MoveTo(index);
        }
    }

    ScrollerPicture* Picture(std::uint32_t a_index) const
    {
        return static_cast<ScrollerPicture* const*>(pictures.data)[a_index];
    }

    BSTArray<ScrollerPicture*> pictures;  // 58
    std::uint8_t          unk70[0x20];  // 70
    std::int32_t          shown;        // 90
    std::uint8_t          unk94[0x09];  // 94
    bool                  isLarge;      // 9D
    ArrowScroller*        back;         // A0
    std::uint64_t         unkA8;        // A8
    ArrowScroller*        on;           // B0
};
static_assert(offsetof(ImageScroller, shown) == 0x90, "ImageScroller::shown");
static_assert(offsetof(ImageScroller, isLarge) == 0x9D, "ImageScroller::isLarge");
static_assert(offsetof(ImageScroller, back) == 0xA0, "ImageScroller::back");
