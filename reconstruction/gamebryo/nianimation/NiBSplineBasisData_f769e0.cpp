// Source exposure: mixed (the pinned image listing; community declarations; names from sibling sources through the merged units of the class).
// Code origin: adapted from the matched twin 0xf6cc00 (gamebryo/nianimation/NiInterpolator_f6cc00.cpp); the class view is built on the merged NiBSplineBasisData_f76790.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf769e0 NiBSplineBasisData_f769e0::~NiBSplineBasisData_f769e0
// CI hash: 0xf769e0 ??1NiBSplineBasisData_f769e0@@UEAA@XZ
// Adapted bodies: the compared body and the two base destructors, from the twin 0xf6cc00 (gamebryo/nianimation/NiInterpolator_f6cc00.h and .cpp).
#include "NiBSplineBasisData_f769e0.h"

// Takes the object off the count of live reference-counted objects.
inline NiRefObject::~NiRefObject()
{
    _InterlockedDecrement(&ms_totalObjects);  // the engine counts live reference-counted objects atomically
}

// The plain object adds nothing to clean up.
inline NiObject::~NiObject()
{
}

// The basis data owns nothing; its base classes do the clean-up.
// guess: the class; the function follows the constructor of NiBSplineBasisData at 0xf769a0 directly.
NiBSplineBasisData_f769e0::~NiBSplineBasisData_f769e0()
{
}
