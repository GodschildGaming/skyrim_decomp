// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:9
// 0xe32b10 Scaleform::Render::Text::LineBuffer::FindLineAtOffset
// CI hash: 0xe32b10 ?FindLineAtOffset@LineBuffer@Text@Render@Scaleform@@QEAA?AVIterator@1234@AEBUPointe32b10@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "LineBuffer_e32b10.h"

namespace Scaleform
{
namespace Render
{
namespace Text
{
// Lines that share a top edge are tried one after the other until one holds the point.
LineBuffer::Iterator LineBuffer::FindLineAtOffset(const Pointe32b10& a_point)
{
    if (Lines.GetSize() > 0)
    {
        std::size_t index = Lines.LowerBound(a_point.y);
        if (index == Lines.GetSize())
        {
            --index;
        }
        Line* line = Lines[static_cast<std::uint32_t>(index)];
        int   firstOffsetY = line->GetOffsetY();
        while (line)
        {
            if (a_point.y >= line->GetOffsetY() && a_point.y < line->GetOffsetY() + line->GetHeight() + line->GetLeading())
            {
                if (a_point.x >= line->GetOffsetX() && a_point.x < line->GetOffsetX() + line->GetWidth())
                {
                    return Iterator(*this, static_cast<std::uint32_t>(index));
                }
                if (++index == Lines.GetSize())
                {
                    break;
                }
                line = Lines[static_cast<std::uint32_t>(index)];
                if (line->GetOffsetY() != firstOffsetY)
                {
                    break;
                }
            }
            else
            {
                break;
            }
        }
    }
    return Iterator();
}
}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
