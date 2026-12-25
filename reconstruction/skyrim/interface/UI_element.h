// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_element: EXE_RTTI
// UIPoint, a_x, a_y, x, y, a_other, UIRect, left, top, right, bottom, a_left, a_top, a_right, a_bottom, Set, Contains, a_point, Corner, Width, Height, UIHit, element, id, childIndex, unk10, kind, direction, kPlainKind, a_parent, a_id, a_bounds, Reset, Draw, Tick, a_elapsed, HitTest, a_hit, SetVisible, a_visible, SetActive, a_active, MoveCentre, SetBounds, SetParent, Unknown0A, RemoveChild, a_child, AddChild, FromScreen, local, above, parent, corner, bounds, visible, active, hittable, owner, children: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../bscore/MemoryManager.h"

class UI_element;

// The image gives the names of the element classes and the order of their slots. All member names are guesses from use.
// Merged units declare smaller views of these classes for themselves, some with fewer slots or without members. The
// units of this family share one set of headers with the members they need.

struct UIPoint
{
    UIPoint() = default;
    UIPoint(float a_x, float a_y) : x(a_x), y(a_y) {}

    UIPoint operator-(const UIPoint& a_other) const { return UIPoint(x - a_other.x, y - a_other.y); }

    float x;  // 00
    float y;  // 04
};

struct UIRect
{
    UIRect() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f) {}
    UIRect(float a_left, float a_top, float a_right, float a_bottom) :
        left(a_left), top(a_top), right(a_right), bottom(a_bottom)
    {
    }
    UIRect(const UIRect& a_other) :
        left(a_other.left), top(a_other.top), right(a_other.right), bottom(a_other.bottom)
    {
    }

    UIRect& operator=(const UIRect& a_other) = default;

    void Set(const UIRect& a_other) { Set(a_other.left, a_other.top, a_other.right, a_other.bottom); }
    void Set(float a_left, float a_top, float a_right, float a_bottom)
    {
        left = a_left;
        top = a_top;
        right = a_right;
        bottom = a_bottom;
    }

    // The edges count as inside.
    bool Contains(const UIPoint& a_point) const
    {
        return a_point.x <= right && a_point.x >= left && a_point.y <= bottom && a_point.y >= top;
    }

    UIPoint Corner() const { return UIPoint(left, top); }
    float   Width() const { return right - left; }
    float   Height() const { return bottom - top; }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};
static_assert(sizeof(UIRect) == 0x10, "four floats");

// What a hit test found.
struct UIHit
{
    UI_element*   element;     // 00
    std::uint32_t id;          // 08
    std::int32_t  childIndex;  // 0C
    std::int32_t  unk10;       // 10
    std::int32_t  kind;        // 14
    std::int32_t  direction;   // 18
};

class UI_element
{
public:
    // The kind an element has when its class gives it no other one.
    static constexpr std::int32_t kPlainKind = 0x10;

    // Elements are allocated here; the sized global delete releases them, also when a constructor throws.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    UI_element(UI_element* a_parent, std::uint32_t a_id, UIRect a_bounds);  // callee at 0x15e7a50
    virtual ~UI_element();                                                  // 00
    virtual void  Reset();                                                  // 01
    virtual void  Draw();                                                   // 02
    virtual void  Tick(float a_elapsed);                                    // 03
    virtual bool  HitTest(const UIPoint& a_point, UIHit* a_hit);            // 04
    virtual void  SetVisible(bool a_visible);                               // 05
    virtual void  SetActive(bool a_active);                                 // 06
    virtual void  MoveCentre(float a_x, float a_y);                         // 07
    virtual void  SetBounds(const UIRect& a_bounds);                        // 08
    virtual void  SetParent(UI_element* a_parent);                          // 09
    virtual void  Unknown0A();                                             // 0A
    virtual float Width();                                                  // 0B
    virtual float Height();                                                 // 0C
    virtual void  RemoveChild(UI_element* a_child);                         // 0D

    void AddChild(UI_element* a_child);

    // The point as seen from the element above this one.
    UIPoint FromScreen(const UIPoint& a_point) const
    {
        UIPoint local(a_point.x, a_point.y);
        for (const UI_element* above = parent; above; above = above->parent) {
            const UIPoint corner = above->bounds.Corner();
            local.x -= corner.x;
            local.y -= corner.y;
        }
        return local;
    }

    bool                     visible;   // 08
    bool                     active;    // 09
    bool                     hittable;  // 0A
    UIRect                   bounds;    // 0C
    void*                    owner;     // 20
    std::uint32_t            id;        // 28
    UI_element*              parent;    // 30
    std::vector<UI_element*> children;  // 38
    std::int32_t             kind;      // 50
};
static_assert(offsetof(UI_element, bounds) == 0x0C, "UI_element::bounds");
static_assert(offsetof(UI_element, owner) == 0x20, "UI_element::owner");
static_assert(offsetof(UI_element, children) == 0x38, "UI_element::children");
static_assert(sizeof(UI_element) == 0x58, "UI_element size");
