// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PictureList, Picture, kPicture_7, kPicture_8, Find, entry, first, next, id, picture, Draw, unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_image.h"

// The pictures the menu shares, in a chain that is searched by number. The image names no such class.
class PictureList
{
public:
    // Numbers of the pictures used here; what they show is not known.
    enum Picture : std::int32_t
    {
        kPicture_7 = 7,
        kPicture_8 = 8
    };

    static UIPicture* Find(std::int32_t a_id)
    {
        for (PictureList* entry = first; entry; entry = entry->next) {
            if (entry->id == a_id) {
                return entry->picture;
            }
        }
        return nullptr;
    }

    // Draws a picture in a rectangle.
    static void Draw(const UIRect& a_bounds, UIPicture* a_picture);  // callee at 0x15d38f0

    static PictureList* first;  // 0x369aea8

    std::int32_t id;           // 00
    std::uint8_t unk04[0x24];  // 04
    UIPicture*   picture;      // 28
    PictureList* next;         // 30
};
static_assert(offsetof(PictureList, picture) == 0x28, "PictureList::picture");
