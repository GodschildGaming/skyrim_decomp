// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// BSLightingShaderMaterialParallaxOcc_1526350: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// ComputeBaseCRC32, HashedFields1526350, textureHash, baseHash, HeightTexture1526350, GetName, HashName1526350, HashBytes1526350, texture, first, second: GUESS(low)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07: GUESS(low); named by slot or offset, purposes unknown
// Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F: GUESS(low); named by slot or offset, purposes unknown
// Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17: GUESS(low); named by slot or offset, purposes unknown
// Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F: GUESS(low); named by slot or offset, purposes unknown
// Unk20, Unk21, Unk22, Unk23, Unk24, unk00, unk80: GUESS(low); named by slot or offset, purposes unknown
// BSLightingShaderMaterialParallaxOcc_1526350::ComputeCRC32: GUESS(low); the CrashLogger map has ComputeCRC32_1412D1B30, with another build's address
#pragma once

#include <cstddef>
#include <cstdint>

// Only this virtual function is known. No data members: partial view of HeightTexture1526350.
class HeightTexture1526350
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
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual const char* GetName(std::uint32_t a_kind);  // 25
};

struct HashedFields1526350
{
    std::uint32_t textureHash;  // 00
    float         first;        // 04
    float         second;       // 08
    std::uint32_t baseHash;     // 0C
};

void HashName1526350(std::uint32_t* a_hash, const char* a_name, std::uint32_t a_seed);       // callee at 0xCE2240
void HashBytes1526350(std::uint32_t* a_hash, const void* a_data, std::uint32_t a_byteCount);  // callee at 0xCE2510

// Partial view of BSLightingShaderMaterialParallaxOcc_1526350: only the members this function uses.
class BSLightingShaderMaterialParallaxOcc_1526350
{
public:
    std::uint32_t ComputeBaseCRC32(std::uint32_t a_seed);  // callee at 0x1523A30
    std::uint32_t ComputeCRC32(std::uint32_t a_seed);

    std::uint8_t          unk00[0x78];  // 00
    HeightTexture1526350* texture;      // 78
    std::uint8_t          unk80[0x28];  // 80
    float                 first;        // A8
    float                 second;       // AC
};
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc_1526350, texture) == 0x78, "texture offset");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc_1526350, first) == 0xA8, "first offset");
