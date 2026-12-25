// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14de350 BSScript::LinkerProcessor::LinkerProcessor
// CI hash: 0x14de350 ??0LinkerProcessor@BSScript@@QEAA@PEAVErrorLogger@1@PEAV?$BSTHashMap@VBSFixedString@@V?$BSTSmartPointer@VObjectTypeInfo@BSScript@@@@@@@Z
// 0x14de860 BSScript::LinkerProcessor::Clone
// CI hash: 0x14de860 ?Clone@LinkerProcessor@BSScript@@UEAAPEAVIObjectProcessor@2@XZ
// Adapted bodies: AutoMemContext as credited in the included bscore/AutoMemContext.h; no other.
#include "LinkerProcessor_14de860.h"

namespace BSScript
{
    // A linker for a map of classes, without a loader and with nothing queued.
    LinkerProcessor::LinkerProcessor(ErrorLogger* a_errorHandler, ClassMap* a_classMap) :
        vm(nullptr),
        errorHandler(a_errorHandler),
        loader(nullptr),
        allowRelinking(false),
        classMap(a_classMap)
    {
    }

    // A new linker for the same classes, with the same loader and nothing queued.
    IObjectProcessor* LinkerProcessor::Clone()
    {
        AutoMemContext context(kScriptGeneralContext);
        LinkerProcessor* const copy = new LinkerProcessor(errorHandler, classMap);
        copy->loader = loader;
        return copy;
    }
}
