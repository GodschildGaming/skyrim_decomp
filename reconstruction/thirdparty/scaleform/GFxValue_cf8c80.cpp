// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf8c80 GFxValue::ObjectInterface::VisitMembers
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxValue_cf8c80.h"

namespace
{
// Visit flags passed to the object walk (a guess: two low bits set).
constexpr std::uint32_t kVisitFlags = 3;
}

// Walks the members of the object a_data stands for (a display character when a_isDObj
// is set) and hands each to a_visitor through an adapter; does nothing when no character
// is found.
void GFxValue::ObjectInterface::VisitMembers(void* a_data, ObjVisitor* a_visitor, bool a_isDObj) const
{
    GASObjectInterface* object = static_cast<GASObjectInterface*>(a_data);
    if (a_isDObj) {
        object = ResolveCharacter(a_data, _movieRoot);
        if (!object) {
            return;
        }
    }
    GASStringContext* const context = &_movieRoot->timeline->GetEnvironment()->stringContext;
    ObjVisitorAdapter adapter(_movieRoot, a_visitor);
    object->GASObjectInterface_08(context, &adapter, kVisitFlags, nullptr);
}
