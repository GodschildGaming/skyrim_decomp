// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138da80 Function138da80
// CI hash: 0x138da80 ?Function138da80@@YAPEAUHolder_138da80@@PEAU1@PEAUPair_138da80@@@Z
// Adapted bodies: none.
#include "FreeFunction_138da80.h"

// Initialize the holder and transfer both pointers out of the source pair.
Holder_138da80* Function138da80(Holder_138da80* holder, Pair_138da80* source)
{
    holder->table = g_baseTable_138da80;
    holder->values.first = nullptr;
    holder->values.second = nullptr;
    holder->values.first = source->first;
    holder->values.second = source->second;
    source->first = nullptr;
    source->second = nullptr;
    holder->table = g_holderTable_138da80;
    return holder;
}
