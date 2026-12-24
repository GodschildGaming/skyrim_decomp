// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Texte429a0, Inserte429a0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after Scaleform::Render::Text::StyledText::InsertString
// InsertWithe429a0, unk00, unk30, unk38: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Texte429a0
{
    std::uint8_t unk00[0x30];  // 00
    void* unk30;               // 30
    void* unk38;               // 38

    void* Inserte429a0(void* a_1, void* a_2, void* a_3, std::uint32_t a_4);
    void* InsertWithe429a0(void* a_1, void* a_2, void* a_3, std::uint32_t a_4, void* a_first, void* a_second);
};
