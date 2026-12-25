// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_image: EXE_RTTI
// UIPicture, unk00, width, height, kEmptySize, Draw, HitTest, MoveCentre, SetPicture, a_picture, picture, SetBounds, unk58, alpha, red, green, blue, unkAC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_element.h"

// The picture an image shows, as far as the image looks at it.
struct UIPicture
{
    std::uint64_t unk00;   // 00
    float         width;   // 08
    float         height;  // 0C
};

// An element that shows a picture. Storage after the element's own is known only in part.
class UI_image : public UI_element
{
public:
    // The size an image has while it shows nothing.
    static constexpr float kEmptySize = 50.0f;

    virtual ~UI_image();                                         // 00
    virtual void Draw();                                         // 02
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void MoveCentre(float a_x, float a_y);               // 07

    // Shows another picture and takes its size.
    void SetPicture(UIPicture* a_picture)
    {
        float width = kEmptySize;
        float height = kEmptySize;
        picture = a_picture;
        if (a_picture) {
            height = a_picture->height;
            width = a_picture->width;
        }
        SetBounds(UIRect(0.0f, 0.0f, width, height));
    }

    std::uint8_t unk58[0x44];  // 58
    float        alpha;        // 9C
    float        red;          // A0
    float        green;        // A4
    float        blue;         // A8
    std::uint8_t unkAC[0x04];  // AC
    UIPicture*   picture;      // B0
};
static_assert(offsetof(UI_image, picture) == 0xB0, "UI_image::picture");
