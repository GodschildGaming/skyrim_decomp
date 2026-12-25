// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x25ea10 Function25ea10
// Adapted bodies: none.
#include "FreeFunction_25ea10.h"

// Free any previous string buffer and copy a new null-terminated string if provided.
void Function25ea10(Holder25ea10* a_self, const char* a_source)
{
    char* oldText = a_self->text;
    if (oldText != nullptr)
    {
        FreeString25ea10(oldText);
    }
    a_self->text = nullptr;

    if (a_source != nullptr)
    {
        const std::size_t length = std::strlen(a_source);
        char* buffer = static_cast<char*>(AllocMem25ea10(GetMemMgr25ea10(), length + 1, 0, false));
        a_self->text = buffer;
        strcpy_s(buffer, length + 1, a_source);
    }
}
