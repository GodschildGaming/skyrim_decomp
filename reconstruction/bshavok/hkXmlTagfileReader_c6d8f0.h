// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorld: EXE_RTTI
// hkXmlTagfileReader, hkStreamReader: EXE_RTTI STANDIN; only what these functions need is declared
// hkXmlStreamParser, hkXmlLexAnalyzer: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; its members follow hkXmlStreamParser_cc0c90.h
// TagfileTable, table, count, mask, TagfileNameTable, unk10, unk00, buffer10, array28, array38, lexAnalyzer48, arrayA0, lastTokenB0, world, unkC0, texts, unkE0, unkE8, unk100, unk110, objects, unk138, XmlTagfileParser, Parse, Load: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkXmlTagfileReader (hkTagfileReader)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

class hkStreamReader;
class hkDataWorld;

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

// Splits the text into its marks.
struct hkXmlLexAnalyzer
{
    std::uint8_t unk00[0x58];  // 00
};

class hkXmlStreamParser : public hkReferencedObject
{
public:
    TagfileNameTable buffer10;       // 10
    hkArray<void*>   array28;        // 28  guess: the kind of element is not known
    hkArray<void*>   array38;        // 38  guess: the kind of element is not known
    hkXmlLexAnalyzer lexAnalyzer48;  // 48
    hkArray<void*>   arrayA0;        // A0  guess: the kind of element is not known
    std::int32_t     lastTokenB0;    // B0
};

class XmlTagfileParser : public hkXmlStreamParser
{
public:
    XmlTagfileParser(hkStreamReader* a_stream, hkDataWorld* a_world);  // callee at 0xc6dc30
    ~XmlTagfileParser();                                               // callee at 0xc6ddc0

    std::int32_t Parse(hkDataObject& a_objectOut);  // callee at 0xc6f8e0

    hkDataWorld*          world;    // B8
    hkArray<void*>        unkC0;    // C0  guess: the kind of element is not known
    hkArray<const char*>  texts;    // D0
    std::int32_t          unkE0;    // E0
    TagfileNameTable      unkE8;    // E8
    hkArray<void*>        unk100;   // 100  guess: the kind of element is not known
    TagfileNameTable      unk110;   // 110
    hkArray<hkDataObject> objects;  // 128
    const void*           unk138;   // 138
};

class hkXmlTagfileReader : public hkReferencedObject
{
public:
    virtual hkDataObject Load(hkStreamReader* a_stream, hkDataWorld* a_world);
};
