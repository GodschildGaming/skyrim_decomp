// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142710000_d_f4.cpp:203
// Adapted bodies: the constructor, LoadsDebugInfo, LoadsDocStrings and the pointer's assignment follow the cited sibling.
// BSScript: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CompiledScriptLoader14a4130, LoaderBase14a4130, Clone, LoadsDebugInfo, LoadsDocStrings, a_loadDebugInfo, a_loadDocStrings, a_size: GUESS(low) STANDIN; a view of CompiledScriptLoader
// errorHandler, a_errorHandler, scriptStore, stringTable, majorVersion, minorVersion, loadFlags, LoadFlag, kLoadDebugInfo, kLoadDocStrings: GUESS(low) STANDIN
// ErrorLogger14a4130, ScriptStore14a4130, refCount, ScriptStorePointer14a4130, a_other, ptr, StringTable14aa4e0, unk00: GUESS(low) STANDIN
// kLoaderContext: GUESS(low) STANDIN
// AutoMemContext, MemoryManager: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// The memory context that script loaders are booked under.
constexpr std::uint32_t kLoaderContext = 0x17;

class ErrorLogger14a4130;

// Where the compiled scripts are read from.
class ScriptStore14a4130
{
public:
    virtual ~ScriptStore14a4130();  // 00

    // volatile: changed by several threads through the interlocked intrinsics
    volatile long refCount;  // 08
};

class ScriptStorePointer14a4130
{
public:
    ScriptStorePointer14a4130() : ptr(nullptr) {}
    ~ScriptStorePointer14a4130();  // callee at 0x9ecd00

    ScriptStorePointer14a4130& operator=(const ScriptStorePointer14a4130& a_other)
    {
        ScriptStore14a4130* fresh = a_other.ptr;
        ScriptStore14a4130* old = ptr;
        if (fresh != old)
        {
            if (fresh)
            {
                // Counts are updated atomically across engine threads.
                _InterlockedIncrement(&fresh->refCount);
            }
            ptr = fresh;
            // Counts are updated atomically across engine threads.
            if (old && _InterlockedDecrement(&old->refCount) == 0)
            {
                delete old;
            }
        }
        return *this;
    }

    ScriptStore14a4130* ptr;  // 00
};

// The strings of the script that is being read.
class StringTable14aa4e0
{
public:
    StringTable14aa4e0();  // callee at 0x14aa4e0

    std::uint8_t unk00[0x18];  // 00
};

namespace BSScript
{
    class LoaderBase14a4130
    {
    public:
        virtual ~LoaderBase14a4130();              // 00, callee at 0x9ed270
        virtual LoaderBase14a4130* Clone() const = 0;  // 01
    };

    // Reads compiled scripts from a store.
    class CompiledScriptLoader14a4130 : public LoaderBase14a4130
    {
    public:
        enum LoadFlag : std::uint8_t
        {
            kLoadDebugInfo = 1,
            kLoadDocStrings = 2
        };

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        CompiledScriptLoader14a4130(ErrorLogger14a4130& a_errorHandler, bool a_loadDebugInfo, bool a_loadDocStrings)
            : errorHandler(a_errorHandler), majorVersion(0), minorVersion(0), loadFlags(0)
        {
            if (a_loadDebugInfo)
            {
                loadFlags |= kLoadDebugInfo;
            }
            if (a_loadDocStrings)
            {
                loadFlags |= kLoadDocStrings;
            }
        }
        ~CompiledScriptLoader14a4130() override;

        LoaderBase14a4130* Clone() const override;

        bool LoadsDebugInfo() const { return (loadFlags & kLoadDebugInfo) != 0; }
        bool LoadsDocStrings() const { return LoadsDebugInfo() && (loadFlags & kLoadDocStrings) != 0; }

        ErrorLogger14a4130&       errorHandler;  // 08
        ScriptStorePointer14a4130 scriptStore;   // 10
        StringTable14aa4e0        stringTable;   // 18
        std::uint8_t              majorVersion;  // 30
        std::uint8_t              minorVersion;  // 31
        std::uint8_t              loadFlags;     // 32
    };
    static_assert(sizeof(CompiledScriptLoader14a4130) == 0x38, "CompiledScriptLoader size");
}
