// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_2_o2.cpp:61
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_2_o2.cpp:485
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_9_f4.cpp:8
// TESDataHandler, SortInteriorCells, CreateFormOfType, IFormFactory, GetFormFactory, CreateForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTArray, NiTPrimitiveArray, Compact, GetEffectiveSize, GetAt, SetAt, TESForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in gamebryo/nimain/NiPoint3_f23b90.h
// interiorCells, _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in bscore/AutoMemContext.h
// TESObjectREFR1ba750, TESObjectCELL1ba750, TESWorldSpace1ba750: GUESS(low) STANDIN; TESObjectREFR, TESObjectCELL and TESWorldSpace reduced to what is used here
// VisitReferencesNear, VisitReferences, ReferenceVisitor, IsInterior, kCreateFormContext, g_text1b58020, unk000, unkD20: GUESS(low) STANDIN
// files, AddFormToDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// singleton: GUESS(low) STANDIN
// GetEditorID, location, parentCell, cellFlags, kIsInteriorCell, GetWorldSpace: GUESS(low) STANDIN; the community headers use these names for the same members of the full class
// TESFile: declared in skyrim_shared/forms/TESFile_1cbfe0.h
// BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSSimpleList_197260.h
// Adapted bodies: GetAt and SetAt follow momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_2_o2.cpp:485 (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiSwitchNode.h:18 resembles GetAt (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; comments there attribute that text to an SDK).
// The sources cited next have bodies of the same shape as GetAt and SetAt.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:263
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c4ce0.cpp:529
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nioldscreenspace.cpp:1754
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:208
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c66e40.cpp:42
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"
#include "../../skyrim_shared/forms/TESFile_1cbfe0.h"

class TESForm;
class TESObjectREFR1ba750;

extern const char g_text1b58020[];  // data at 0x1b58020, an empty text

using ReferenceVisitor = void (*)(TESObjectREFR1ba750* a_reference, void* a_data);

class TESObjectCELL1ba750
{
public:
    enum CellFlag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    bool IsInterior() const { return (cellFlags & kIsInteriorCell) != 0; }

    // The editor ID of a cell is not kept in memory, so this is always the empty text.
    const char* GetEditorID() const { return g_text1b58020; }

    // Calls the visitor for the references of the cell around two points.
    void VisitReferences(const NiPoint3& a_center, float a_radius, const NiPoint3* a_secondCenter, float a_secondRadius,
                         ReferenceVisitor a_visitor, void* a_data);  // callee at 0x2c28f0

    std::uint8_t  unk000[0x40];  // 00
    std::uint16_t cellFlags;     // 40
};

class TESWorldSpace1ba750
{
public:
    // The same for the loaded cells of a world space.
    void VisitReferences(const NiPoint3& a_center, float a_radius, const NiPoint3* a_secondCenter, float a_secondRadius,
                         ReferenceVisitor a_visitor, void* a_data);  // callee at 0x312810
};

class TESObjectREFR1ba750
{
public:
    TESWorldSpace1ba750* GetWorldSpace() const;  // callee at 0x2f3e00

    std::uint8_t         unk000[0x54];  // 00
    NiPoint3             location;      // 54
    TESObjectCELL1ba750* parentCell;    // 60
};
static_assert(offsetof(TESObjectREFR1ba750, parentCell) == 0x60, "parent cell offset");

// An array with holes: _freeIdx is one past the last used place, _size counts the places that are not empty.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    void Compact();  // callee at 0x1c7a60, closes the holes

    std::uint32_t GetEffectiveSize() const { return _size; }
    T GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    void SetAt(std::uint32_t a_index, const T& a_item)
    {
        if (a_index >= _freeIdx)
        {
            _freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_item)
            {
                ++_size;
            }
        }
        else if (a_item)
        {
            if (!_data[a_index])
            {
                ++_size;
            }
        }
        else if (_data[a_index])
        {
            --_size;
        }
        _data[a_index] = a_item;
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
};

// Creates the forms of one type.
class IFormFactory
{
public:
    static IFormFactory* GetFormFactory(std::uint8_t a_type);  // callee at 0x1e2d80

    virtual ~IFormFactory();        // 00
    virtual TESForm* CreateForm();  // 01
};

class TESDataHandler
{
public:
    void VisitReferencesNear(TESObjectREFR1ba750* a_reference, float a_radius, const NiPoint3* a_secondCenter,
                             float a_secondRadius, ReferenceVisitor a_visitor, void* a_data);
    void SortInteriorCells();
    static TESForm* CreateFormOfType(std::uint8_t a_type);
    bool IsTemporaryFormID(std::uint32_t a_formID);  // callee at 0x1c3680
    bool AddFormToDataHandler(TESForm* a_form);  // callee at 0x1b6a70

    static TESDataHandler* singleton;  // data at 0x219ded8

    std::uint8_t                            unk000[0xD08];  // 000
    NiTPrimitiveArray<TESObjectCELL1ba750*> interiorCells;  // D08
    std::uint8_t                            unkD20[0x40];   // D20
    BSSimpleList<TESFile*>                  files;          // D60
};
static_assert(offsetof(TESDataHandler, interiorCells) == 0xD08, "interior cells offset");
static_assert(offsetof(TESDataHandler, files) == 0xD60, "file list offset");
