// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling class; the layout, the checks and their line numbers come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142570000_9_o2.cpp:929
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142590000_1_o2.cpp:1129
// Optional::HasData, Optional::Get, Optional::Destroy, Optional::Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CheckedOptional, CheckedOptionalBase, CheckHasData, kDestroyLine, kGetLine, kClearLine, storage, hasData, a_line, g_text1acd2d8, g_text1acd2e8, g_text1acd260: GUESS(low) STANDIN
// TextViewShared, ReportFailure128e9d0: declared in unmapped/buffers/TextViewShared.h
// Adapted bodies: the destructor, HasData, Get, Destroy and Clear follow the first cited class and the split into two classes the second one, both of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../buffers/TextViewShared.h"

// The texts that a failed check reports.
extern const char g_text1acd2d8[];  // data at 0x1acd2d8
extern const char g_text1acd2e8[];  // data at 0x1acd2e8
extern const char g_text1acd260[];  // data at 0x1acd260

// The storage of a value that may be absent. Every access first checks that the value is there.
template <class T>
class CheckedOptionalBase
{
public:
    // Destroys the value if there is one.
    ~CheckedOptionalBase()
    {
        if (HasData())
        {
            Clear();
        }
    }

    // Says whether there is a value.
    bool HasData() const { return hasData; }

    // Returns the value.
    T& Get()
    {
        CheckHasData(kGetLine);
        return *reinterpret_cast<T*>(storage);
    }

    // Runs the destructor of the value.
    void Destroy()
    {
        CheckHasData(kDestroyLine);
        Get().~T();
    }

    // Destroys the value and marks it as absent.
    void Clear()
    {
        CheckHasData(kClearLine);
        Destroy();
        hasData = false;
    }

private:
    // Source lines of the checks, which a report names. All three are seen in the function at 0x1272550, which clears such a
    // value; in the destructors compared here the checks are folded away.
    static constexpr int kDestroyLine = 356;
    static constexpr int kGetLine = 362;
    static constexpr int kClearLine = 380;

    // Reports a missing value and stops in the debugger if the report asks for it.
    void CheckHasData(int a_line) const
    {
        if (!HasData() && TextViewShared::ReportFailure128e9d0(g_text1acd2d8, g_text1acd2e8, g_text1acd260, a_line))
        {
            // Stop in the debugger when the report asks for it.
            __debugbreak();
        }
    }

    alignas(T) std::uint8_t storage[sizeof(T)];  // 00
    bool                    hasData;             // sizeof(T)
};

// A value that may be absent.
template <class T>
class CheckedOptional : public CheckedOptionalBase<T>
{
public:
    // The base class destroys the value.
    ~CheckedOptional() {}
};
