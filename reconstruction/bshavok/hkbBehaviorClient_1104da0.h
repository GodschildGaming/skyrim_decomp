// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f40000_4_o2.cpp:383
// Adapted bodies: the constructor of hkbSetNodePropertyCommand and the destructor of hkStringBuf follow the cited function.
// hkbBehaviorClient, setNodeProperty, hkbVariableValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkbSetNodePropertyCommand: EXE_RTTI
// hkBaseObject, hkReferencedObject, GetClassType, CalcContentStatistics, hkStringPtr, _data, memSizeAndFlags, referenceCount, hkStatisticsCollector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryAllocator, BlockAlloc, BlockFree, BufAlloc, BufFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStringBuf, startsWith: CRASHLOGGER_PDB(59818@2026.10.24)
// kCapacityMask, kStackSize, capacityAndFlags, buffer, value, unk0C, unk00: GUESS(low) STANDIN
// chompStart, size: GUESS(low) STANDIN; other files of the Fallout 4 sibling use the first name, the cited function has only a member for the second
// characterId, nodeName, propertyName, propertyValue, CommandReceiver1123fe0, Receive, callback, commandReceiver: GUESS(low) STANDIN
// g_tempAllocator20bce00, GetTempAllocator, g_text1a97e90, a_text, a_prefix, a_count, a_block, a_command: GUESS(low) STANDIN
// a_size, a_collector, a_class: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_characterId, a_nodeName, a_propertyName, a_propertyValue: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class hkClass;
class hkStatisticsCollector;

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();                                  // 00
    virtual void* BlockAlloc(std::int32_t a_size);                 // 01
    virtual void  BlockFree(void* a_block, std::int32_t a_size);   // 02
    virtual void* BufAlloc(std::int32_t& a_size);                  // 03
    virtual void  BufFree(void* a_block, std::int32_t a_size);     // 04
};

extern hkMemoryAllocator g_tempAllocator20bce00;  // data at 0x20bce00

// The allocator of short-lived blocks.
inline hkMemoryAllocator& GetTempAllocator() { return g_tempAllocator20bce00; }

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}  // 00
};

class hkReferencedObject : public hkBaseObject
{
public:
    // An object starts with one reference; its size is noted only when it comes from a heap.
    hkReferencedObject() : memSizeAndFlags(0xFFFF), referenceCount(1) {}

    virtual const hkClass* GetClassType() const;                                                            // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

// An owned text.
class hkStringPtr
{
public:
    hkStringPtr();                                // callee at 0xaa76c0
    ~hkStringPtr();                               // callee at 0xaa77d0
    hkStringPtr& operator=(const char* a_text);  // callee at 0xaa77f0

    const char* _data;  // 00
};

// A text under construction. Short ones stay in the buffer of the object.
class hkStringBuf
{
public:
    static const std::int32_t kStackSize = 0x80;
    static const std::int32_t kCapacityMask = 0x3FFFFFFF;

    explicit hkStringBuf(const char* a_text);  // callee at 0xaad370
    ~hkStringBuf()
    {
        size = 0;
        // A negative word marks a block that is not from the heap.
        if (capacityAndFlags >= 0)
        {
            GetTempAllocator().BufFree(_data, capacityAndFlags & kCapacityMask);
        }
    }

    std::int32_t startsWith(const char* a_prefix) const;  // callee at 0xaad9f0
    void         chompStart(std::int32_t a_count);        // callee at 0xaae1c0, removes leading characters

    char*        _data;               // 00
    std::int32_t size;                // 08
    std::int32_t capacityAndFlags;    // 0C
    char         buffer[kStackSize];  // 10
};
static_assert(sizeof(hkStringBuf) == 0x90, "hkStringBuf size");

// The value of a behaviour variable, whatever its type.
struct hkbVariableValue
{
    std::int32_t value;  // 00
};

extern const char g_text1a97e90[];  // data at 0x1a97e90, the prefix of member names

// Asks a character to change a property of one of its nodes.
class hkbSetNodePropertyCommand : public hkReferencedObject
{
public:
    // The prefix that the source code gives to member names is not part of a property name.
    hkbSetNodePropertyCommand(std::uint64_t a_characterId, const char* a_nodeName, const char* a_propertyName, hkbVariableValue a_propertyValue)
    {
        hkStringBuf name(a_propertyName);
        if (name.startsWith(g_text1a97e90))
        {
            name.chompStart(2);
        }
        characterId = a_characterId;
        nodeName = a_nodeName;
        propertyName = name._data;
        propertyValue = a_propertyValue;
    }

    std::uint64_t    characterId;    // 10
    hkStringPtr      nodeName;       // 18
    hkStringPtr      propertyName;   // 20
    hkbVariableValue propertyValue;  // 28
};
static_assert(sizeof(hkbSetNodePropertyCommand) == 0x30, "hkbSetNodePropertyCommand size");

// Passes commands on to a function, if there is one.
struct CommandReceiver1123fe0
{
    void Receive(hkReferencedObject* a_command);  // callee at 0x1123fe0

    std::uint64_t unk00;                               // 00
    void (*callback)(hkReferencedObject* a_command);  // 08
};

class hkbBehaviorClient
{
public:
    void setNodeProperty(std::uint64_t a_characterId, const char* a_nodeName, const char* a_propertyName, hkbVariableValue a_propertyValue);

    std::uint8_t           unk00[0x10];      // 00
    CommandReceiver1123fe0 commandReceiver;  // 10
};
static_assert(offsetof(hkbBehaviorClient, commandReceiver) == 0x10, "hkbBehaviorClient::commandReceiver offset");
