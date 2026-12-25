// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x650e90 MenuCommand_650e90<1>::Run
// CI hash: 0x650e90 ?Run@?$MenuCommand_650e90@$00@@SAHPEAX00@Z
// 0x650f00 MenuCommand_650e90<2>::Run
// CI hash: 0x650f00 ?Run@?$MenuCommand_650e90@$01@@SAHPEAX00@Z
// Adapted bodies: none.
#include "MenuCommand_650e90.h"

// Shows a visitor to the actors the game is working on; always returns zero.
template <int Use>
int MenuCommand_650e90<Use>::Run(void*, void*, void*)
{
    Visitor_650e90 visitor;
    VisitActors_7881b0(g_processLists219e570, &visitor);
    return 0;
}

template class MenuCommand_650e90<1>;
template class MenuCommand_650e90<2>;
