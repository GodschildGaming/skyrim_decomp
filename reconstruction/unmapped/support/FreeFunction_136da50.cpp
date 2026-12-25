// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x136da50 Function136da50
// Adapted bodies: none.
#include "FreeFunction_136da50.h"

// Write three named fields using local storage for sentinel values.
void Function136da50(Owner136da50* owner, const Input136da50* input)
{
    auto output = &owner->storage136da50;
    begin136da50(output);
    write136da50(output, keyA136da50, input->first136da50.data136da50());
    write136da50(output, keyB136da50, input->second136da50.data136da50());
    write136da50(output, keyC136da50, input->third136da50.data136da50());
    end136da50(output);
}
