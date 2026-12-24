// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// IsCandidate764340, ActorFilter_764340, IsDeadOrDying, IsChild, HasWeaponState, ActorCell764340, isUnavailable, cell, ActorProcess764340, isBusy, process: GUESS(low) STANDIN
// g_player764340: GUESS(low); the global at 0x3230778
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07: GUESS(low); named by slot or offset, purposes unknown
// Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F: GUESS(low); named by slot or offset, purposes unknown
// Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17: GUESS(low); named by slot or offset, purposes unknown
// Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F: GUESS(low); named by slot or offset, purposes unknown
// Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27: GUESS(low); named by slot or offset, purposes unknown
// Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F: GUESS(low); named by slot or offset, purposes unknown
// Unk30, Unk31, Unk32, Unk33, Unk34, Unk35, Unk36, Unk37: GUESS(low); named by slot or offset, purposes unknown
// Unk38, Unk39, Unk3A, Unk3B, Unk3C, Unk3D, Unk3E, Unk3F: GUESS(low); named by slot or offset, purposes unknown
// Unk40, Unk41, Unk42, Unk43, Unk44, Unk45, Unk46, Unk47: GUESS(low); named by slot or offset, purposes unknown
// Unk48, Unk49, Unk4A, Unk4B, Unk4C, Unk4D, Unk4E, Unk4F: GUESS(low); named by slot or offset, purposes unknown
// Unk50, Unk51, Unk52, Unk53, Unk54, Unk55, Unk56, Unk57: GUESS(low); named by slot or offset, purposes unknown
// Unk58, Unk59, Unk5A, Unk5B, Unk5C, Unk5D, Unk5F, Unk60: GUESS(low); named by slot or offset, purposes unknown
// Unk61, Unk62, Unk63, Unk64, Unk65, Unk66, Unk67, Unk68: GUESS(low); named by slot or offset, purposes unknown
// Unk69, Unk6A, Unk6B, Unk6C, Unk6D, Unk6E, Unk6F, Unk70: GUESS(low); named by slot or offset, purposes unknown
// Unk71, Unk72, Unk73, Unk74, Unk75, Unk76, Unk77, Unk78: GUESS(low); named by slot or offset, purposes unknown
// Unk79, Unk7A, Unk7B, Unk7C, Unk7D, Unk7E, Unk7F, Unk80: GUESS(low); named by slot or offset, purposes unknown
// Unk81, Unk82, Unk83, Unk84, Unk85, Unk86, Unk87, Unk88: GUESS(low); named by slot or offset, purposes unknown
// Unk89, Unk8A, Unk8B, Unk8C, Unk8D, Unk8E, Unk8F, Unk90: GUESS(low); named by slot or offset, purposes unknown
// Unk91, Unk92, Unk93, Unk94, Unk95, Unk96, Unk97, Unk98: GUESS(low); named by slot or offset, purposes unknown
// unk00, unk008, unk068: GUESS(low); named by slot or offset, purposes unknown
// unk08, unk10, unk18: GUESS(low); named by offset, purposes unknown
// PlayerCharacter::sub_1406BBA50: CRASHLOGGER_PDB(59818@2026.10.24); the mapped name, not used
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of ActorCell764340: only the member used.
struct ActorCell764340
{
    std::uint8_t unk00[0x46];    // 00
    bool         isUnavailable;  // 46
};

// Partial view of ActorProcess764340: only the member used.
struct ActorProcess764340
{
    void*        unk00;         // 000
    void*        unk08;         // 008
    void*        unk10;         // 010
    std::uint8_t unk18[0x11F];  // 018
    bool         isBusy;        // 137
};

// Partial view of the actor the filter looks at.
class ActorFilter_764340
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
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk5A();
    virtual void Unk5B();
    virtual void Unk5C();
    virtual void Unk5D();
    virtual bool IsChild();  // 5E
    virtual void Unk5F();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk6A();
    virtual void Unk6B();
    virtual void Unk6C();
    virtual void Unk6D();
    virtual void Unk6E();
    virtual void Unk6F();
    virtual void Unk70();
    virtual void Unk71();
    virtual void Unk72();
    virtual void Unk73();
    virtual void Unk74();
    virtual void Unk75();
    virtual void Unk76();
    virtual void Unk77();
    virtual void Unk78();
    virtual void Unk79();
    virtual void Unk7A();
    virtual void Unk7B();
    virtual void Unk7C();
    virtual void Unk7D();
    virtual void Unk7E();
    virtual void Unk7F();
    virtual void Unk80();
    virtual void Unk81();
    virtual void Unk82();
    virtual void Unk83();
    virtual void Unk84();
    virtual void Unk85();
    virtual void Unk86();
    virtual void Unk87();
    virtual void Unk88();
    virtual void Unk89();
    virtual void Unk8A();
    virtual void Unk8B();
    virtual void Unk8C();
    virtual void Unk8D();
    virtual void Unk8E();
    virtual void Unk8F();
    virtual void Unk90();
    virtual void Unk91();
    virtual void Unk92();
    virtual void Unk93();
    virtual void Unk94();
    virtual void Unk95();
    virtual void Unk96();
    virtual void Unk97();
    virtual void Unk98();
    virtual bool IsDeadOrDying(bool a_flag);  // 99

    bool HasWeaponState(bool a_flag);  // callee at 0x679460

    std::uint8_t        unk008[0x58];  // 008
    ActorCell764340*    cell;          // 060
    std::uint8_t        unk068[0x90];  // 068
    ActorProcess764340* process;       // 0F8
};
static_assert(offsetof(ActorFilter_764340, process) == 0xF8, "process offset");

extern ActorFilter_764340* g_player764340;  // 0x3230778

bool IsCandidate764340(ActorFilter_764340* a_actor, ActorFilter_764340* const* a_excluded);
