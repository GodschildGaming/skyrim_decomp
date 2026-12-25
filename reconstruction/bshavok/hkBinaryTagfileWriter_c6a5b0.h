// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBinaryTagfileWriter: EXE_RTTI STANDIN; only what these functions need is declared
// TagfileStream, Unk01, Unk02, IsOk, Unk04, Flush, TagfileTable, table, count, mask, TagfileNameTable, unk10, TagfileArchive, stream, swapBytes, WrittenType, type, index, unk14, TagfileOutput, Write, archive, names, texts, unk50, typeIndices, unk68, types, copier, objectIndices, unkA0, unkB0, option, Save: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkBinaryTagfileWriter (hkTagfileWriter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

class TagfileStream : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual hkBool IsOk() const;
    virtual void Unk04();
    virtual void Flush();
};

// A hash table: the number of entries less one is the mask.
struct TagfileTable
{
    void*        table;  // 00
    std::int32_t count;  // 08
    std::int32_t mask;   // 0C
};

// The same with one more word, for names.
struct TagfileNameTable : public TagfileTable
{
    std::uint8_t unk10[0x8];  // 10
};

// Writes numbers and texts to a stream.
class TagfileArchive : public hkReferencedObject
{
public:
    TagfileStream* stream;     // 10
    hkBool         swapBytes;  // 18
};

struct WrittenType
{
    void*        type[2];  // 00
    std::int32_t index;    // 10
    std::int32_t unk14;    // 14
};

// What is known about the file while it is written.
class TagfileOutput
{
public:
    TagfileOutput(TagfileStream* a_stream, const void* a_copier, const void* a_options);  // callee at 0xc6aa80
    ~TagfileOutput();                                                                    // callee at 0xc6ad80

    void Write(const hkDataObject& a_object);  // callee at 0xc6d750

    TagfileArchive       archive;        // 00
    TagfileNameTable     names;          // 20
    TagfileNameTable     texts;          // 38
    std::int32_t         unk50;          // 50
    TagfileTable         typeIndices;    // 58
    hkArray<char>        unk68;          // 68
    hkArray<WrittenType> types;          // 78
    const void*          copier;         // 88
    TagfileTable         objectIndices;  // 90
    hkArray<void*>       unkA0;          // A0  guess: the kind of element is not known
    void*                unkB0;          // B0
    bool                 option;         // B8  the third flag of the options
};

class hkBinaryTagfileWriter : public hkReferencedObject
{
public:
    virtual std::int32_t Save(const hkDataObject& a_object, TagfileStream* a_stream, const void* a_copier, const void* a_options);
};
