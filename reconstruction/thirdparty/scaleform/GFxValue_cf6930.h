// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// GFxValue_cf6930, ObjectInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// PopBack, ObjectPartcf6930, ArrayBasecf6930, ASValuecf6930, DropRefs, IsManaged, SetUndefined, ArrayObjectcf6930, elements, count, RemoveLast, Levelcf6930, GetEnvironment, Environmentcf6930, MovieRootcf6930, ConvertToValue, objectInterface, level, movieRoot, type, value: GUESS(low)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07: GUESS(low); named by slot or offset, purposes unknown
// Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F: GUESS(low); named by slot or offset, purposes unknown
// Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17: GUESS(low); named by slot or offset, purposes unknown
// Unk18, Unk19, Unk1A, Unk1B, unk00, unk08, unk10, unk18: GUESS(low); named by slot or offset, purposes unknown
// unk28: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// The base class whose address a value holds for objects.
struct ObjectPartcf6930
{
    void* unk00;  // 00
};

// Opaque to this function, which only passes their addresses on.
struct Environmentcf6930;
struct ASValuecf6930;

// Only this virtual function is known. No data members: partial view of Levelcf6930.
class Levelcf6930
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual Environmentcf6930* GetEnvironment();  // 1C
};

struct ArrayBasecf6930
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct ArrayObjectcf6930 : ArrayBasecf6930, ObjectPartcf6930
{
    void RemoveLast();  // callee at 0xD6CBB0

    std::uint8_t    unk28[0x48];  // 28
    ASValuecf6930** elements;     // 70
    std::int32_t    count;        // 78
};
static_assert(offsetof(ArrayObjectcf6930, elements) == 0x70, "elements offset");

class GFxValue_cf6930
{
public:
    class ObjectInterface;

    void DropRefs();  // callee at 0xCF6E60

    // Whether the value holds a counted reference.
    bool IsManaged() const { return (type >> 6) & 1; }

    // Drops what the value holds.
    void SetUndefined()
    {
        if (IsManaged()) {
            DropRefs();
        }
        type = 0;
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    std::uint64_t    value;            // 10
};
static_assert(sizeof(GFxValue_cf6930) == 0x18, "GFxValue_cf6930 size");

// Partial view of MovieRootcf6930: only the level is known.
struct MovieRootcf6930
{
    void ConvertToValue(Environmentcf6930* a_environment, const ASValuecf6930* a_source, GFxValue_cf6930* a_value);  // callee at 0xCF3700

    std::uint8_t unk00[0x58];  // 00
    Levelcf6930* level;        // 58
};

class GFxValue_cf6930::ObjectInterface
{
public:
    bool PopBack(void* a_data, GFxValue_cf6930* a_value);

    MovieRootcf6930* movieRoot;  // 00
};
