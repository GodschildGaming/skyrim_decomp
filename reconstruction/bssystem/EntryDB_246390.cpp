// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x246390 BSResource::EntryDB<LipSynchAnimDB::DBTraits>::ReleaseEntries
// CI hash: 0x246390 ?ReleaseEntries@?$EntryDB@UDBTraits@LipSynchAnimDB@@@BSResource@@QEAAX_N@Z
// 0x42d4a0 BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::ReleaseEntries
// CI hash: 0x42d4a0 ?ReleaseEntries@?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@QEAAX_N@Z
// 0x5083f0 BSResource::EntryDB<BGSBtoDB::DBTraits>::ReleaseEntries
// CI hash: 0x5083f0 ?ReleaseEntries@?$EntryDB@UDBTraits@BGSBtoDB@@@BSResource@@QEAAX_N@Z
// 0x50e550 BSResource::EntryDB<BGSBttDB::DBTraits>::ReleaseEntries
// CI hash: 0x50e550 ?ReleaseEntries@?$EntryDB@UDBTraits@BGSBttDB@@@BSResource@@QEAAX_N@Z
// 0x513f00 BSResource::EntryDB<BGSBtrDB::DBTraits>::ReleaseEntries
// CI hash: 0x513f00 ?ReleaseEntries@?$EntryDB@UDBTraits@BGSBtrDB@@@BSResource@@QEAAX_N@Z
// 0xbc7f40 BSResource::EntryDB<BShkbHkxDB::DBTraits>::ReleaseEntries
// CI hash: 0xbc7f40 ?ReleaseEntries@?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@QEAAX_N@Z
// 0xfcb2f0 BSResource::EntryDB<BSModelDB::DBTraits>::ReleaseEntries
// CI hash: 0xfcb2f0 ?ReleaseEntries@?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@QEAAX_N@Z
// 0x1176780 BSResource::EntryDB<ScaleformFile::DBTraits>::ReleaseEntries
// CI hash: 0x1176780 ?ReleaseEntries@?$EntryDB@UDBTraits@ScaleformFile@@@BSResource@@QEAAX_N@Z
// Adapted bodies: none from outside the project; PopFront follows its matched 0x1175db0 (see EntryDB_246390.h).
#include "EntryDB_246390.h"

// Releases the entries nobody uses any more, from every release queue or from the next one in turn.
template <class Traits>
void BSResource::EntryDB<Traits>::ReleaseEntries(bool a_all)
{
    if (a_all) {
        for (std::size_t uiLeft = Traits::kReleaseQueues; uiLeft != 0; --uiLeft) {
            this->ReleaseFromOneQueue();
        }
    } else {
        this->ReleaseFromOneQueue();
    }
}

// The compared databases, each with two release queues; the body is in the template.
template void BSResource::EntryDB<LipSynchAnimDB::DBTraits>::ReleaseEntries(bool);
template void BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::ReleaseEntries(bool);
template void BSResource::EntryDB<BGSBtoDB::DBTraits>::ReleaseEntries(bool);
template void BSResource::EntryDB<BGSBttDB::DBTraits>::ReleaseEntries(bool);
template void BSResource::EntryDB<BGSBtrDB::DBTraits>::ReleaseEntries(bool);
template void BSResource::EntryDB<BShkbHkxDB::DBTraits>::ReleaseEntries(bool);
template void BSResource::EntryDB<BSModelDB::DBTraits>::ReleaseEntries(bool);
template void BSResource::EntryDB<ScaleformFile::DBTraits>::ReleaseEntries(bool);
