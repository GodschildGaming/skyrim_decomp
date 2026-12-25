// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb29b0 Functiondb29b0
// Adapted bodies: none
#include "FreeFunction_db29b0.h"

// Builds a string from each numeric argument code point, stores the created string node in ret08, and destroys the temporary buffer.
void Functiondb29b0(Self_db29b0* a_self)
{
    // NOTE: original function does not check a_self, env30, gcF0, ret08, or CreateStr_db29b0 result for null.
    Buf_db29b0 buf;
    InitBuf_db29b0(&buf, g_heap_db29b0);

    for (std::int32_t i = 0; i < a_self->argc38; ++i) {
        void* arg = GetArg_db29b0(a_self, i);
        const double num = ToNumber_db29b0(arg, a_self->env30);
        AppendChar_db29b0(&buf, static_cast<std::int64_t>(num));
    }

    const char* text = buf.data00 != nullptr ? buf.data00 : g_empty_db29b0;
    {
        StrPtr_db29b0 strPtr(CreateStr_db29b0(a_self->env30->gcF0->strMgr4F8, text, buf.len08));
        a_self->ret08->SetString(strPtr);
    }

    DestroyBuf_db29b0(&buf);
}
