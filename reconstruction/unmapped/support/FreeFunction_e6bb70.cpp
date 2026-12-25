// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe6bb70 Functione6bb70
// Adapted bodies: none
#include "FreeFunction_e6bb70.h"

// Writes a grayscale pixel value at (a_x, a_y) according to the image format.
void Functione6bb70(Image_e6bb70* a_img, std::uint32_t a_x, std::uint32_t a_y, std::uint8_t a_val)
{
    if (a_x >= a_img->width04 || a_y >= a_img->height08 || a_img->format00 >= 10)
    {
        return;
    }
    std::uint8_t* row = a_img->data10 + static_cast<std::size_t>(a_y * a_img->pitch0C);
    switch (a_img->format00)
    {
    case 1:
    {
        std::uint8_t* px = row + static_cast<std::int32_t>(a_x * 4);
        px[0] = a_val;
        px[1] = a_val;
        px[2] = a_val;
        break;
    }
    case 2:
    {
        std::uint8_t* px = row + static_cast<std::int32_t>(a_x * 3);
        px[0] = a_val;
        px[1] = a_val;
        px[2] = a_val;
        break;
    }
    case 8:
        row[static_cast<std::int32_t>(a_x)] = a_val;
        break;
    default:
        break;
    }
}
