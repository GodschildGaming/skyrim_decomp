// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_4_o2.cpp:598
// 0xe43af0 Scaleform::Render::Text::StyledText::ParseHtml
// CI hash: 0xe43af0 ?ParseHtml@StyledText@Text@Render@Scaleform@@QEAA_NPEBD_KPEAUHtmlImageArraye43af0@@_N3PEBVStyleManagerBase@234@PEBVTextFormat@234@PEBVParagraphFormat@234@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "StyledText_e43af0.h"

namespace Scaleform
{
namespace Render
{
namespace Text
{
// The markup is widened into a temporary buffer, which never needs more characters than the input has bytes.
bool StyledText::ParseHtml(const char* a_html, std::size_t a_size, HtmlImageArraye43af0* a_images, bool a_multiline, bool a_condenseWhite,
    const StyleManagerBase* a_styles, const TextFormat* a_textFormat, const ParagraphFormat* a_paragraphFormat)
{
    wchar_t*    buffer = static_cast<wchar_t*>(g_scaleformHeap3275ae0->Alloc((a_size + 1) * sizeof(wchar_t), nullptr));
    std::size_t length = DecodeString(buffer, a_html, static_cast<std::int64_t>(a_size));
    bool        parsed = ParseHtmlImpl(buffer, length, a_images, a_multiline, a_condenseWhite, a_styles, a_textFormat, a_paragraphFormat);
    g_scaleformHeap3275ae0->Free(buffer);
    return parsed;
}
}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
