// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_a_o2.cpp:285
// 0xe32ce0 Scaleform::Render::Text::LineBuffer::FindLineAtYOffset
// CI hash: 0xe32ce0 ?FindLineAtYOffset@LineBuffer@Text@Render@Scaleform@@QEAA?AVIterator@1234@M@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "LineBuffer_e32ce0.h"

namespace Scaleform
{
namespace Render
{
namespace Text
{
// Heights above the first line and below the last one give an empty position.
LineBuffer::Iterator LineBuffer::FindLineAtYOffset(float a_offsetY)
{
    if (Lines.GetSize() > 0)
    {
        std::size_t index = Lines.LowerBound(a_offsetY);
        if (index == Lines.GetSize())
        {
            --index;
        }
        Line* line = Lines[static_cast<std::uint32_t>(index)];
        if (a_offsetY >= line->GetOffsetY() && a_offsetY < line->GetOffsetY() + line->GetHeight() + line->GetLeading())
        {
            return Iterator(*this, static_cast<std::uint32_t>(index));
        }
    }
    return Iterator();
}
}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
