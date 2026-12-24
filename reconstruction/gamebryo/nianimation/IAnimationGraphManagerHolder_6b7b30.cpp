// Source exposure: mixed (binary-analysis of the pinned image listing; community declarations; through AutoMemContext.h, bscore/AutoMemContext.h names its FO4 PDB and sibling sources and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6b7b30 IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b7b30>
// CI hash: 0x6b7b30 ??$VisitGraphs@UGraphVisitor_6b7b30@@@IAnimationGraphManagerHolder_6b7b30@@QEBAXAEAUGraphVisitor_6b7b30@@@Z
// 0x6b7c40 IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b7c40>
// CI hash: 0x6b7c40 ??$VisitGraphs@UGraphVisitor_6b7c40@@@IAnimationGraphManagerHolder_6b7b30@@QEBAXAEAUGraphVisitor_6b7c40@@@Z
// 0x6b7d50 IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b7d50>
// CI hash: 0x6b7d50 ??$VisitGraphs@UGraphVisitor_6b7d50@@@IAnimationGraphManagerHolder_6b7b30@@QEBAXAEAUGraphVisitor_6b7d50@@@Z
// 0x6b7e60 IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b7e60>
// CI hash: 0x6b7e60 ??$VisitGraphs@UGraphVisitor_6b7e60@@@IAnimationGraphManagerHolder_6b7b30@@QEBAXAEAUGraphVisitor_6b7e60@@@Z
// 0x6b7f70 IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b7f70>
// CI hash: 0x6b7f70 ??$VisitGraphs@UGraphVisitor_6b7f70@@@IAnimationGraphManagerHolder_6b7b30@@QEBAXAEAUGraphVisitor_6b7f70@@@Z
// 0x6b8080 IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b8080>
// CI hash: 0x6b8080 ??$VisitGraphs@UGraphVisitor_6b8080@@@IAnimationGraphManagerHolder_6b7b30@@QEBAXAEAUGraphVisitor_6b8080@@@Z
// 0x6b8190 IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b8190>
// CI hash: 0x6b8190 ??$VisitGraphs@UGraphVisitor_6b8190@@@IAnimationGraphManagerHolder_6b7b30@@QEBAXAEAUGraphVisitor_6b8190@@@Z
// Adapted bodies: none.
#include "IAnimationGraphManagerHolder_6b7b30.h"

// Walks the holder's graphs under the manager's lock until the visitor asks to stop.
template <class V>
void IAnimationGraphManagerHolder_6b7b30::VisitGraphs(V& a_visitor) const
{
    GraphManagerPtr_6b7b30 manager;
    if (GetAnimationGraphManagerImpl(manager)) {
        BSAnimationGraphManager_6b7b30* owner = manager.ptr;
        AutoMemContext                  context(0x3A);
        SpinGuard_6b7b30                guard(owner->lock);
        GraphVisit_6b7b30               result = kContinue_6b7b30;
        for (std::uint32_t i = 0; i < owner->graphs.size && result == kContinue_6b7b30; ++i) {
            result = a_visitor.Visit(owner->graphs.Data()[i]);
        }
    }
}

template void IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b7b30>(GraphVisitor_6b7b30&) const;
template void IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b7c40>(GraphVisitor_6b7c40&) const;
template void IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b7d50>(GraphVisitor_6b7d50&) const;
template void IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b7e60>(GraphVisitor_6b7e60&) const;
template void IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b7f70>(GraphVisitor_6b7f70&) const;
template void IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b8080>(GraphVisitor_6b8080&) const;
template void IAnimationGraphManagerHolder_6b7b30::VisitGraphs<GraphVisitor_6b8190>(GraphVisitor_6b8190&) const;
