// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x275e10 TESObject_275e10::IsMarker
// CI hash: 0x275e10 ?IsMarker@TESObject_275e10@@QEAA_NXZ
#include "TESObject_275e10.h"

namespace
{
    // Compares two names without regard to case.
    inline bool EqualNames(const char* a_lhs, const char* a_rhs)
    {
        return _stricmp(a_lhs, a_rhs) == 0;
    }
}

// True for objects that only mark a place: by record flag, by form type, or by the model they use.
bool TESObject_275e10::IsMarker()
{
    bool marker = ((formFlags >> 23) & 1) != 0;
    if (!marker) {
        switch (static_cast<std::uint32_t>(formType)) {
        case kStatic:
            if (QIsLODLandObject()) {
                return true;
            }
            break;
        case kActivator:
            if (EqualNames(GetModelName1eb3f0(this), g_markerModel1814e68)) {
                marker = true;
            }
            break;
        case kLight:
            if (HasModel1eb370(this) == 0) {
                marker = true;
            }
            break;
        case kForm07:
        case kForm0F:
        case kForm2F:
            marker = true;
            break;
        }
    }
    return marker;
}
