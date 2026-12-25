// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveFileReader6149f0, SaveFileReader6149f0::~SaveFileReader6149f0, BGSSaveLoadManager::OpenSaveFile622390, path, readFlags, openMode, g_saveLoadManager3223e60: GUESS(low); named as in the solved unit BGSSaveLoadFileEntry_6149f0.h
// BGSSaveLoadGame, gBGSSaveLoadGame: GUESS(low); named as in skyrim_shared/refs/SaveLoadGlobals.h
// BGSSaveLoadGame::Function616990, BGSSaveLoadManager::Function622ff0, BGSSaveLoadManager::kOpenMode1, a_reader, a_arg, a_path: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

// Partial view of the object that reads one save file; only its destructor is used here.
class SaveFileReader6149f0
{
public:
    virtual ~SaveFileReader6149f0();
};

// The save-game object the global points to, reduced to the call made here.
class BGSSaveLoadGame
{
public:
    void Function616990(SaveFileReader6149f0* a_reader, void* a_arg);  // callee at 0x616990, declared only
};
extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18

// Partial view.
class BGSSaveLoadManager
{
public:
    static constexpr std::uint32_t kOpenMode1 = 1;

    std::unique_ptr<SaveFileReader6149f0> OpenSaveFile622390(const char* path, std::uint64_t readFlags, std::uint32_t openMode);  // callee at 0x622390, declared only
    bool Function622ff0(const char* a_path, void* a_arg);  // compared: 0x622ff0
};
extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // data at 0x3223e60
