// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through FixedVectorOf_12a1a60.h; function boundaries from CrashLogger's PDB through ServiceRequest.h).
// Code origin: written from the pinned image listing; the node list is adapted from the merged unit for 0x13e7cb0 (unmapped/support/FreeFunction_13e7cb0), whose function has the same form.
// Adapted bodies: the node list's destructor, begin and end, and the form of the function body, from unmapped/support/FreeFunction_13e7cb0.h and .cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// ReadJsonArray_13e8880, JsonNodes13e8880, Records13e8880, Convert13e8880, heap, count, storage, Local, begin, end, Capacity, Reserve, Reallocate, LengthError, EmplaceBack, Back, FindNodes, kMaxCount: GUESS(low)
// CatalogRecord13e8880, Record13e9450, Record1438050, their members: GUESS(low) STANDIN; the first has the layout its constructor at 0x13f9470 fills
// Elements12a1a60: labelled in FixedVectorOf_12a1a60.h
// ConfigNode, JsonFieldExtractors1 types, log functions and texts, HeapBlock, InlineText: GUESS(low) STANDIN; ConfigNode is defined in FreeFunction_13f2020.h, the others in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>

#include "FixedVectorOf_12a1a60.h"
#include "ServiceRequest.h"
#include "../wrappers/JsonFieldExtractors1.h"

struct ConfigNode;

// The nodes of a JSON array: up to Room in place, more in the heap block.
template <std::size_t Room>
struct JsonNodes13e8880
{
    // Forgets the nodes; the heap block gives its memory back afterwards.
    ~JsonNodes13e8880()
    {
        if (heap.begin != heap.end) {
            heap.Clear();
        }
        count = 0;
    }

    const ConfigNode** Local() { return reinterpret_cast<const ConfigNode**>(storage); }
    const ConfigNode** begin() { return heap.begin != heap.end ? heap.begin : Local(); }
    const ConfigNode** end() { return heap.begin != heap.end ? heap.begin + count : Local() + count; }

    HeapBlock<const ConfigNode*> heap;       // 00
    std::size_t                  count = 0;  // 18
    std::aligned_storage_t<sizeof(const ConfigNode*), alignof(const ConfigNode*)> storage[Room];  // 20
};
static_assert(sizeof(JsonNodes13e8880<8>) == 0x60, "JsonNodes13e8880 size");

// The converted records: up to Room in place, more in the heap block.
template <class T, std::size_t Room>
struct Records13e8880
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(T);

    std::size_t Capacity() const { return heap.begin != heap.end ? heap.Size() : Room; }

    // Makes room for a_count records.
    void Reserve(std::size_t a_count)
    {
        if (a_count > Capacity() && a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError();
            }
            Reallocate(a_count);
        }
    }

    // Declared only; the addresses are in the order of the three functions below. The merged FreeFunction_14043f0.h has
    // 0x14043f0 under the name of another record of 0x800 bytes. guess: the linker kept one copy for both records.
    [[noreturn]] static void LengthError();  // 0x1274260, 0x1274300, 0x143b360
    void Reallocate(std::size_t a_count);    // 0x1403ca0, 0x1273a30, 0x143b290
    T*   EmplaceBack();                      // 0x14051f0, 0x1405be0, 0x143b560; adds an empty record at the end
    T*   Back();                             // 0x14043f0, 0x14044b0, 0x143b510

    HeapBlock<T> heap;   // 00
    std::size_t  count;  // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[Room];  // 20
};

// One record of a catalog.
struct CatalogRecord13e8880
{
    Elements12a1a60        list000;  // 000
    bool                   unk720;   // 720
    std::uint32_t          unk724;   // 724
    std::uint32_t          unk728;   // 728
    std::uint32_t          unk72C;   // 72C
    std::uint64_t          unk730;   // 730
    InlineText<char, 0x40> text738;  // 738
    std::uint64_t          unk798;   // 798
    InlineText<char, 0x40> text7A0;  // 7A0
};
static_assert(sizeof(CatalogRecord13e8880) == 0x800, "CatalogRecord13e8880 size");

struct Record13e9450
{
    std::uint64_t unk00;  // 00
};

struct Record1438050
{
    std::uint64_t unk00;  // 00
};

template <class T>
using Convert13e8880 = void (*)(const ConfigNode* a_node, T* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Fills a_nodes with the items of the array named a_key. Returns 0, or an error number.
template <std::size_t Room>
int FindNodes(void* a_doc, const char* a_key, JsonNodes13e8880<Room>& a_nodes);  // 0x13f14f0, 0x13f1780, 0x1439420

// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
template <class T, std::size_t Room>
bool ReadJsonArray_13e8880(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e8880<T> a_convert,
                           Records13e8880<T, Room>& a_out, bool a_quietMissing, bool a_quietType)
{
    JsonNodes13e8880<Room> nodes;
    const int result = FindNodes(a_reader->doc, a_key, nodes);
    if (result == 0) {
        a_out.Reserve(nodes.count);
        for (const ConfigNode* const& node : nodes) {
            a_out.EmplaceBack();
            a_convert(node, a_out.Back(), a_reader->errState, a_reader->errBuf);
            if (a_reader->errState->code != 0) {
                return false;
            }
        }
        return true;
    }
    if (result == 34) {
        if (!a_quietType) {
            JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01720, a_reader->name, a_key);
            a_reader->errState->code = 0x1000000010002ull;
            if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
                if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                    LogConsole_12d7c70(1, Text_1b01740, a_reader->errBuf->text);
                }
                if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                    LogSink_12d7cb0(1, Text_1b01740, a_reader->errBuf->text);
                }
            }
        }
    } else if (!a_quietMissing) {
        JsonFormatErr_13a06d0(a_reader->errBuf, Text_1b01760, a_reader->name, a_key);
        a_reader->errState->code = 0x1000000010001ull;
        if (!LogFilter_128c360(gLogChannel_20d5040, 1)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= 1) {
                LogConsole_12d7c70(1, Text_1b01780, a_reader->name, a_key);
            }
            if (LogSinkEn_128c1a0(1, gLogChannel_20d5040)) {
                LogSink_12d7cb0(1, Text_1b01780, a_reader->name, a_key);
            }
        }
    }
    return false;
}

extern template bool ReadJsonArray_13e8880<CatalogRecord13e8880, 8>(JsonFieldExtractors1JsonReader*, const char*, Convert13e8880<CatalogRecord13e8880>, Records13e8880<CatalogRecord13e8880, 8>&, bool, bool);  // compared: 0x13e8880
extern template bool ReadJsonArray_13e8880<Record13e9450, 9>(JsonFieldExtractors1JsonReader*, const char*, Convert13e8880<Record13e9450>, Records13e8880<Record13e9450, 9>&, bool, bool);  // compared: 0x13e9450
extern template bool ReadJsonArray_13e8880<Record1438050, 10>(JsonFieldExtractors1JsonReader*, const char*, Convert13e8880<Record1438050>, Records13e8880<Record1438050, 10>&, bool, bool);  // compared: 0x1438050
