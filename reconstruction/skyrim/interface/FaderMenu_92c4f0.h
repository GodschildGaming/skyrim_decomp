// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FaderMenu: EXE_RTTI; the class name as the image's type descriptor gives it; other bases may be left out, and their storage and members are then declared on the class here
// operator delete: GUESS(low); frees through the Scaleform heap
// FaderMenu::FaderMenu, FaderMenu::AdvanceMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// FaderMenu::unk30, FaderMenu::unk38, FaderMenu::unk39: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares members of these names; the types here follow the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "bsscaleform/GMemoryHeap.h"
#include "skyrim/interface/IMenu.h"

class FaderMenu : public IMenu
{
public:
    FaderMenu();
    ~FaderMenu() override;  // 00

    void AdvanceMovie(float a_interval, std::uint32_t a_currentTime) override;  // 05

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    BSTSmartPointer<CountedObject> unk30;  // 30
    bool unk38;  // 38
    bool unk39;  // 39
};
static_assert(sizeof(FaderMenu) == 0x40, "the size the deleting destructor passes on its other path, to the global delete");
