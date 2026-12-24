// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, BSSimpleList, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESDataHandler::files: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list of data files at 0xD60 (RE/T/TESDataHandler.h)
// BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of the list node CommonLibSSE-NG declares, here placed directly in the list head
// TESDataHandler::RegenFileListIndexTables, TESFile::ResolveMasters: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::unk00, a_files, a_flag, node: GUESS(low); the parameter types of ResolveMasters are read from the call, its result is not used
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

class TESFile
{
public:
    void ResolveMasters(BSSimpleList<TESFile*>* a_files, bool a_flag);  // compared callee: 0x1cbaf0
};

class TESDataHandler
{
public:
    void RegenFileListIndexTables();  // compared: 0x1be710

    std::uint8_t           unk00[0xD60];  // 00
    BSSimpleList<TESFile*> files;         // D60
};
static_assert(offsetof(TESDataHandler, files) == 0xD60, "TESDataHandler::files offset");
static_assert(sizeof(BSSimpleList<TESFile*>) == 0x10, "BSSimpleList size");
