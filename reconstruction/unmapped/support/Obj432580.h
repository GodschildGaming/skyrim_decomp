// Source exposure: mixed (the pinned image listing; the included headers draw on sibling sources, Fallout 4 symbol names and CrashLogger PDB names; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: declared in bscore/AutoMemContext.h
// Obj435e40: declared in unmapped/support/Obj435e40_435e40.h
// Obj432580, SingletonBase432580, g_instance219e5e0: GUESS(low) STANDIN; the class is not identified
// unk00, maxActors, unk08, unk10, unk18, unk58, unk5C, unk60: GUESS(low)
// uiNumActorsAllowedToMorph: GUESS(low); the value of the setting that the image registers under this name
// kAssumedMemoryContext432580: GUESS(low); the number is the one 0x4246c0 uses, this function does not show it
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "Obj435e40_435e40.h"

class Obj432580;

extern Obj432580*    g_instance219e5e0;          // data at 0x219e5e0
extern std::uint32_t uiNumActorsAllowedToMorph;  // data at 0x20b0778

constexpr std::uint32_t kAssumedMemoryContext432580 = 0x54;

// Keeps the global pointer to the only object of the class.
class SingletonBase432580
{
protected:
    SingletonBase432580();
    ~SingletonBase432580() { g_instance219e5e0 = nullptr; }

private:
    std::uint32_t unk00;  // 00
};

// Limits how many actors can have their faces animated at a time.
class Obj432580 : public SingletonBase432580
{
public:
    Obj432580();  // compared: 0x432580

private:
    std::uint32_t maxActors;  // 04
    bool          unk08;      // 08
    void*         unk10;      // 10
    Obj435e40     unk18;      // 18
    bool          unk58;      // 58
    std::uint32_t unk5C;      // 5C
    bool          unk60;      // 60
};
static_assert(sizeof(Obj432580) == 0x68, "Obj432580 size");

inline SingletonBase432580::SingletonBase432580()
{
    g_instance219e5e0 = static_cast<Obj432580*>(this);
}
