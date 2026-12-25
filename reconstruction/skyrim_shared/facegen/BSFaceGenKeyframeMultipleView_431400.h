// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, also through bscore/MemoryManager.h; CrashLogger PDB names; through bscore/AutoMemContext.h, Fallout 4 symbol names and a CC0-1.0 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenKeyframeMultipleView, BSFaceGenKeyframeView: EXE_RTTI; BSFaceGenKeyframeMultiple and BSFaceGenKeyframe, whose merged headers have neither constructors nor an inline base destructor
// type, values, count, isUpdated: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// timer: CRASHLOGGER_PDB(59818@2026.10.24)
// kFaceGenMemoryContext, kNoType, SetCount, SetValues, ReleaseValues, a_type, a_count, a_values, a_reset, a_memory: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// Value arrays go back to the game heap.
inline void operator delete[](void* a_memory)
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

class BSFaceGenKeyframeView
{
public:
    static constexpr std::uint32_t kNoType = 0xFFFFFFFF;

    explicit BSFaceGenKeyframeView(std::uint32_t a_type) : type(a_type), timer(0.0f) {}
    virtual ~BSFaceGenKeyframeView() {}

    std::uint32_t type;   // 08
    float         timer;  // 0C
};
static_assert(sizeof(BSFaceGenKeyframeView) == 0x10, "BSFaceGenKeyframeView size");

class BSFaceGenKeyframeMultipleView : public BSFaceGenKeyframeView
{
public:
    // The allocation context the class works in.
    static constexpr std::uint32_t kFaceGenMemoryContext = 0x54;

    BSFaceGenKeyframeMultipleView(std::uint32_t a_type, std::uint32_t a_count, const float* a_values);  // compared: 0x431080
    ~BSFaceGenKeyframeMultipleView() override;

    void SetValues(std::uint32_t a_type, std::uint32_t a_count, const float* a_values);  // compared: 0x431400
    void SetCount(std::uint32_t a_count, bool a_reset);                                  // callee at 0x4320b0

    // Gives the values back to the heap.
    void ReleaseValues()
    {
        if (values) {
            delete[] values;
            values = nullptr;
        }
    }

    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
};
static_assert(offsetof(BSFaceGenKeyframeMultipleView, count) == 0x18, "count offset");
static_assert(sizeof(BSFaceGenKeyframeMultipleView) == 0x20, "BSFaceGenKeyframeMultipleView size");
