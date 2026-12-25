// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa8f7a0 Writera8f7a0::Functiona8f7a0
// CI hash: 0xa8f7a0 ?Functiona8f7a0@Writera8f7a0@@QEAAXXZ
// 0xa8f810 Writera8f810::Functiona8f810
// CI hash: 0xa8f810 ?Functiona8f810@Writera8f810@@QEAAXXZ
// Adapted bodies: none.
#include "Writera8f7a0.h"

// Reports an indentation shorter than one level, then shortens it all the same.
void Writera8f7a0::Functiona8f7a0()
{
    if (currentIndent.size() < oneIndent.size()) {
        _wassert(g_checkText19b6890, g_checkFile19b5b30, 4960);
    }
    currentIndent.resize(currentIndent.size() - oneIndent.size());
}

// Reports an indentation shorter than one level, then shortens it all the same.
void Writera8f810::Functiona8f810()
{
    if (currentIndent.size() < oneIndent.size()) {
        _wassert(g_checkText19b6890, g_checkFile19b5b30, 4680);
    }
    currentIndent.resize(currentIndent.size() - oneIndent.size());
}
