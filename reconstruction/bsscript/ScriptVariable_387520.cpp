// Source exposure: mixed (community declarations; the pinned image listing; fo4-private through the included string header).
// Code origin: original reconstruction from the pinned image listing; the string class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// 0x387520 ScriptVariable::DiffersFrom
// CI hash: 0x387520 ?DiffersFrom@ScriptVariable@@QEBA_NPEBU1@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: under the default recipe the equality test of the two doubles also tests for unordered operands
// Adapted bodies: BSStringT::QString (bscore/BSStringT_10c5b0.h, after fo4-private@1b765c70 src/BSCore/BSString.h)
#include "ScriptVariable_387520.h"

// Compares kind, id, value and name; names are compared ignoring case.
bool ScriptVariable::DiffersFrom(const ScriptVariable* a_other) const
{
    if (a_other && isInteger == a_other->isInteger && id == a_other->id && value == a_other->value) {
        const char* theirs = a_other->name.QString();
        const char* ours = name.QString();
        if (theirs) {
            if (_stricmp(ours, theirs) != 0) {
                return true;
            }
        } else if (name.pString) {
            return true;
        }
        return false;
    }
    return true;
}
