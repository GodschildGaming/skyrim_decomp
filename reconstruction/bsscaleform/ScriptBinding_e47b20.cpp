// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe47b20 ScriptBinding_e47b20<1>::operator=
// CI hash: 0xe47b20 ??4?$ScriptBinding_e47b20@$00@@QEAAAEAV0@AEBV0@@Z
// 0xe47b90 ScriptBinding_e47b20<2>::operator=
// CI hash: 0xe47b90 ??4?$ScriptBinding_e47b20@$01@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none.
#include "ScriptBinding_e47b20.h"

// Copies the name, the value and the flags.
template <int Use>
ScriptBinding_e47b20<Use>& ScriptBinding_e47b20<Use>::operator=(const ScriptBinding_e47b20& a_other)
{
    name = a_other.name;
    value = a_other.value;
    flags = a_other.flags;
    return *this;
}

template class ScriptBinding_e47b20<1>;
template class ScriptBinding_e47b20<2>;
