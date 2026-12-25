// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol map, the 2013 map; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16df80 ExtraDataList_16df80::Function16df80
// CI hash: 0x16df80 ?Function16df80@ExtraDataList_16df80@@QEAAXPEAVTESTopic@@@Z
// Adapted bodies: the compared body, from its look-alike 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
#include "ExtraDataList_16df80.h"

// Sets the topic to say, adding its record when the list has none; without a topic the record is removed.
void ExtraDataList_16df80::Function16df80(TESTopic* a_topic)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (!a_topic) {
        Function16df10();
    } else {
        ExtraSayToTopicInfo* extra = static_cast<ExtraSayToTopicInfo*>(GetByType(kSayTopicInfo));
        if (!extra) {
            extra = new ExtraSayToTopicInfo();
            Add(extra);
        }
        extra->SetTopic(a_topic);
    }
}
