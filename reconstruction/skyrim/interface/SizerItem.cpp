// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f91c0 Sizing::mpSizer::HitTest
// 0x15f98a0 Sizing::mpSizer::InsertSpace
// 0x15f9ad0 Sizing::mpSizer::AddSpace
// 0x15f9c70 Sizing::mpSizer::mpSizer
// 0x15fa660 Sizing::mpBoxSizer::Width
// 0x15fa700 Sizing::mpBoxSizer::Draw
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15f91c0 ?HitTest@mpSizer@Sizing@@UEAA_NAEBUUIPoint@@PEAUUIHit@@@Z
// CI hash: 0x15f98a0 ?InsertSpace@mpSizer@Sizing@@UEAAXIMMHIH@Z
// CI hash: 0x15f9ad0 ?AddSpace@mpSizer@Sizing@@UEAAXMMHIH@Z
// CI hash: 0x15f9c70 ??0mpSizer@Sizing@@QEAA@PEAVUI_element@@IUUIRect@@@Z
// CI hash: 0x15fa660 ?Width@mpBoxSizer@Sizing@@UEAAMXZ
// CI hash: 0x15fa700 ?Draw@mpBoxSizer@Sizing@@UEAAXXZ
#include "SizerItem.h"

// Asks the elements it lays out. The number it reports leaves out the empty spaces.
bool Sizing::mpSizer::HitTest(const UIPoint& a_point, UIHit* a_hit)
{
    if (!visible || !active || !hittable || !bounds.Contains(a_point)) {
        return false;
    }
    const UIPoint local = a_point - bounds.Corner();
    std::int32_t spaces = 0;
    for (std::size_t i = 0; i < items.size(); ++i) {
        if (!items[i]->element) {
            ++spaces;
        } else if (items[i]->element->HitTest(local, a_hit)) {
            a_hit->childIndex = static_cast<std::int32_t>(i) - spaces;
            a_hit->id = id;
            return true;
        }
    }
    a_hit->element = this;
    a_hit->kind = kind;
    a_hit->id = id;
    return true;
}

// Puts an empty space of the given size in front of an item.
void Sizing::mpSizer::InsertSpace(std::uint32_t a_index, float a_width, float a_height, std::int32_t a_proportion,
    std::uint32_t a_flags, std::int32_t a_border)
{
    items.insert(items.begin() + a_index, new SizerItem(a_width, a_height, a_proportion, a_flags, a_border, this));
}

// Adds an empty space of the given size.
void Sizing::mpSizer::AddSpace(float a_width, float a_height, std::int32_t a_proportion, std::uint32_t a_flags,
    std::int32_t a_border)
{
    items.push_back(new SizerItem(a_width, a_height, a_proportion, a_flags, a_border, this));
}

// Starts without items.
Sizing::mpSizer::mpSizer(UI_element* a_parent, std::uint32_t a_id, UIRect a_bounds) :
    UI_element(a_parent, a_id, a_bounds)
{
    kind = kSizerKind;
}

// A row is as wide as its items together, unless its size is fixed.
float Sizing::mpBoxSizer::Width()
{
    if (!fixedSize && direction == kDirection_Row) {
        float width = 0.0f;
        for (std::size_t i = 0; i < items.size(); ++i) {
            if (!items[i]->IsSkipped()) {
                width += items[i]->Width();
            }
        }
        return width;
    }
    return bounds.Width();
}

// Draws the elements of the items that are shown.
void Sizing::mpBoxSizer::Draw()
{
    if (visible) {
        for (std::size_t i = 0; i < items.size(); ++i) {
            SizerItem* item = items[i];
            if (item->element && !(item->flags & (SizerItem::kFlag_Skipped | SizerItem::kFlag_Hidden))) {
                item->element->Draw();
            }
        }
    }
}
