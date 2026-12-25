// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; another repository unit; the pinned image listing).
// Code origin: written from the pinned image listing; the settings loop, its message string and the array resize follow the merged unit unmapped/support/BGSShaderParticleGeometryData_29f370.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESTexture, BGSShaderParticleGeometryData: EXE_RTTI
// TESForm::formType, FormType, FormType::ShaderParticleGeometryData, BSTArray, BSTArrayBase, BGSShaderParticleGeometryData::data, BGSShaderParticleGeometryData::particleTexture, SETTING_VALUE, SETTING_VALUE::f, SETTING_VALUE::i, DataID, DataID::kBoxSize, DataID::kTotal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayHeapAllocator::BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// ParticleMemMgr, ParticleStrBuf, ParticleErrStr, ParticleErrStr::buf00, ParticleErrStr::len08, g_particleMemMgr, g_particleMemState, g_particleErrFmt, InitParticleMemMgr, FreeParticleMem, FormatParticleErr, GetParticleSettingKind: STANDIN GUESS(low); names as in the merged unit
// BSTArrayHeapAllocator::AllocBuf, BSTArrayHeapAllocator::ReallocBuf, BSTArray::Resize, items, room, used, unk0C, unk04, TESForm::unk08, TESForm::unk1B, TESTexture::unk08, kParticleBoxDefault, a_cap, a_newCap, a_elemSize, a_oldCount, a_a3, a_a4, a_length, a_mgr, a_state, a_ptr, a_aligned, a_str, a_fmt, a_index, ok, err, index, Element: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ParticleMemMgr;
extern ParticleMemMgr g_particleMemMgr;
extern std::uint32_t g_particleMemState;
extern const char g_particleErrFmt[];

void InitParticleMemMgr(ParticleMemMgr* a_mgr, std::uint32_t* a_state);
void FreeParticleMem(ParticleMemMgr* a_mgr, void* a_ptr, bool a_aligned);

// The characters of a message string, which go back to the memory manager.
struct ParticleStrBuf
{
    // Frees the characters, after setting the manager up if nobody did so yet.
    static void operator delete(void* a_ptr)
    {
        if (g_particleMemState != 2u) {
            InitParticleMemMgr(&g_particleMemMgr, &g_particleMemState);
        }
        FreeParticleMem(&g_particleMemMgr, a_ptr, false);
    }
};

struct ParticleErrStr
{
    // Starts without characters.
    ParticleErrStr() :
        buf00(nullptr), len08(0u)
    {}

    // Frees the characters the message was formatted into.
    ~ParticleErrStr()
    {
        if (buf00 != nullptr) {
            delete buf00;
            buf00 = nullptr;
        }
    }

    ParticleStrBuf* buf00;  // 00
    std::uint32_t   len08;  // 08
};
static_assert(offsetof(ParticleErrStr, len08) == 0x08, "ParticleErrStr::len08 offset");

void FormatParticleErr(ParticleErrStr* a_str, const char* a_fmt, std::int32_t a_index);

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    bool AllocBuf(std::uint32_t a_cap, std::uint32_t a_elemSize);
    bool ReallocBuf(std::uint32_t a_newCap, std::uint32_t a_oldCount, std::uint32_t a_a3, std::uint32_t a_a4, std::uint32_t a_elemSize);

    void*         items;     // 00
    std::uint32_t room;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t used;   // 00
    std::uint32_t unk04;  // 04
};

template <class Element>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}
    ~BSTArray();  // callee at 0x2a0a20

    Element& operator[](std::uint32_t a_index) { return static_cast<Element*>(items)[a_index]; }

    // Sets the number of elements, growing the block first when it is too small. Nothing changes if that fails.
    void Resize(std::uint32_t a_length)
    {
        if (used != a_length && room < a_length) {
            bool ok;
            if (room == 0u) {
                ok = AllocBuf(a_length, sizeof(Element));
            } else {
                ok = ReallocBuf(a_length, used, 0u, 0u, sizeof(Element));
            }
            if (!ok) {
                return;
            }
        }
        used = a_length;
    }
};

union SETTING_VALUE
{
    float         f;
    std::uint32_t i;
};
static_assert(sizeof(BSTArray<SETTING_VALUE>) == 0x18, "BSTArray size");

enum class FormType : std::uint8_t
{
    ShaderParticleGeometryData = 0x38
};

class TESForm
{
public:
    TESForm();           // callee at 0x1e3020
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESTexture
{
public:
    TESTexture();           // callee at 0x1f2950
    virtual ~TESTexture();  // callee at 0x1f2a20

    std::uint8_t unk08[0x8];  // 08
};

// Which kind of value a setting holds; 3 for a number that is no setting.
inline int GetParticleSettingKind(std::int32_t a_index)
{
    if (a_index >= 0 && a_index <= 6) {
        return 0;
    }
    if (a_index == 11) {
        return 2;
    }
    if (a_index >= 7 && a_index <= 10) {
        return 1;
    }
    return 3;
}

class BGSShaderParticleGeometryData : public TESForm
{
public:
    enum DataID
    {
        kBoxSize = 10,
        kTotal = 12
    };

    // the value the box size setting starts with
    static constexpr std::uint32_t kParticleBoxDefault = 0x1000;

    BGSShaderParticleGeometryData();  // compared: 0x29ef40
    ~BGSShaderParticleGeometryData() override;

    BSTArray<SETTING_VALUE> data;             // 20
    TESTexture              particleTexture;  // 38
};
static_assert(offsetof(BGSShaderParticleGeometryData, data) == 0x20, "BGSShaderParticleGeometryData::data offset");
static_assert(offsetof(BGSShaderParticleGeometryData, particleTexture) == 0x38, "BGSShaderParticleGeometryData::particleTexture offset");
static_assert(sizeof(BGSShaderParticleGeometryData) == 0x48, "BGSShaderParticleGeometryData size");
