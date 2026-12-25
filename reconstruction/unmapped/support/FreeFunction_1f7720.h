// Source exposure: mixed (community declarations through shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk follows the shape of reconstruction/gamebryo/nimain/NiAVObject_2f77f0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WalkResult1f7720, kContinue, kStop, Entry1f7720, next, previous, item, Obj1f7720, unk128, entries, Receiver1f7720, Slot00, Slot01, Visitor1f7720, receiver, gRtti331f120, gRtti332e1b0, IsKindOf1f7720, object, type, target, visitor, node, entry, holder, result, count, i, Walk1f7720, Visitor, GetNext1f7720, position: GUESS(low)
// NiAVObject, NiNode, GetRTTI, AsNode, children, GetSize, GetAt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI, baseRTTI: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "gamebryo/nimain/NiNode_ee1330.h"
#include "generated/crashlogger_pdb/types/NiRTTI.h"

#include <cstddef>
#include <cstdint>

// What the walk does after an object.
enum class WalkResult1f7720 : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

// The two types the walk looks for, compared by address only.
extern const NiRTTI gRtti331f120;
extern const NiRTTI gRtti332e1b0;

// One link of the list an object of the first type holds.
struct Entry1f7720
{
    Entry1f7720* next;      // 00
    Entry1f7720* previous;  // 08
    NiAVObject*  item;      // 10
};

// Returns the object at a link and moves the position to the next link.
inline NiAVObject*& GetNext1f7720(Entry1f7720*& position)
{
    NiAVObject*& item = position->item;
    position = position->next;
    return item;
}

// The part of an object of the first type that the walk reads.
struct Obj1f7720 : NiNode
{
    std::uint8_t unk128[0x40];  // 128
    Entry1f7720* entries;       // 168
};
static_assert(offsetof(Obj1f7720, entries) == 0x168, "list offset");

// Takes each listed object of the second type.
struct Receiver1f7720
{
    virtual void Slot00();
    virtual void Slot01(NiAVObject* item);
};

// Whether an object is of a type or of one derived from it.
inline bool IsKindOf1f7720(const NiAVObject* object, const NiRTTI* type)
{
    for (const NiRTTI* target = object->GetRTTI(); target; target = target->baseRTTI) {
        if (target == type) {
            return true;
        }
    }
    return false;
}

// Passes the listed objects of one type to the receiver.
struct Visitor1f7720
{
    Receiver1f7720* receiver;

    WalkResult1f7720 operator()(NiAVObject* object) const
    {
        if (IsKindOf1f7720(object, &gRtti331f120)) {
            for (Entry1f7720* node = static_cast<Obj1f7720*>(object)->entries; node;) {
                NiAVObject* entry = GetNext1f7720(node);
                if (entry && IsKindOf1f7720(entry, &gRtti332e1b0)) {
                    receiver->Slot01(entry);
                }
            }
        }
        return WalkResult1f7720::kContinue;
    }
};

// Walks a scene graph depth first until the visitor asks to stop.
template <class Visitor>
WalkResult1f7720 Walk1f7720(NiAVObject* object, Visitor& visitor)
{
    WalkResult1f7720 result = WalkResult1f7720::kContinue;
    if (object) {
        result = visitor(object);
        NiNode* holder = object->AsNode();
        if (holder) {
            const std::uint32_t count = holder->children.GetSize();
            for (std::uint32_t i = 0; i < count; ++i) {
                if (result == WalkResult1f7720::kStop) {
                    break;
                }
                result = Walk1f7720(holder->children.GetAt(i).get(), visitor);
            }
        }
    }
    return result;
}

template WalkResult1f7720 Walk1f7720(NiAVObject*, Visitor1f7720&);  // compared: 0x1f7720
