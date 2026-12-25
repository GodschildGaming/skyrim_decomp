// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4f680 Functione4f680
// CI hash: 0xe4f680 ?Functione4f680@@YAXPEAUTexte4f680@@PEBD_K_NPEAX444@Z
// Adapted bodies: none.
#include "FreeFunction_e4f680.h"

// Replace the text, measuring a terminated source when its length is unspecified.
void Functione4f680(Texte4f680* text, const char* source, std::size_t length, bool mode,
    void* context, void* a, void* b, void* c)
{
    Cleare4f680(text->buffere4f680);
    if (length == std::size_t(-1)) {
        do {
            ++length;
        } while (source[length]);
    }
    Inserte4f680(text->buffere4f680, source, length, context, (text->flagse4f680 & 4) != 0, mode, a, b, c);
    text->Notifye4f680(0x106);
}
