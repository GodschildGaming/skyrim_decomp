// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing.
// TaskQueueInterface_6686c0: CRASHLOGGER_PDB(59818@2026.10.24)
// QueueObjectTask6686c0, QueueTask, QueuedObject6686c0, Get3D, QueuedModel6686c0, refCount, AddReference, ObjectTask6686c0, type, object, model, kObjectTaskType6686c0: GUESS(low)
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
// Unk58, Unk59, Unk5A, Unk5B, Unk5C, Unk5D, Unk5E, Unk5F: GUESS(low); named by slot or offset, purposes unknown
// Unk60, Unk61, Unk62, Unk63, Unk64, Unk65, Unk66, Unk67: GUESS(low); named by slot or offset, purposes unknown
// Unk68, Unk69, Unk6A, Unk6B, Unk6C, Unk6D, Unk6E, Unk6F: GUESS(low); named by slot or offset, purposes unknown
// unk00, unk04, unk08, unk2C, unk0C, unk18: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>
// Intrinsics: the atomic increment of the reference counts.
#include <intrin.h>

constexpr std::uint32_t kObjectTaskType6686c0 = 0x32;

struct QueuedModel6686c0
{
    // Counts one more user; the count is shared between threads.
    void AddReference() { _InterlockedIncrement(&refCount); }

    std::uint64_t unk00;     // 00
    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class QueuedObject6686c0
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
    virtual void Unk5E();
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
    virtual QueuedModel6686c0* Get3D();  // 70

    // Counts one more user; the count is shared between threads.
    void AddReference() { _InterlockedIncrement(&refCount); }

    std::uint8_t  unk08[0x20];  // 08
    long          refCount;     // 28
    std::uint32_t unk2C;        // 2C
};
static_assert(offsetof(QueuedObject6686c0, refCount) == 0x28, "refCount offset");

struct ObjectTask6686c0
{
    std::uint32_t       type;         // 00
    std::uint32_t       unk04;        // 04
    QueuedObject6686c0* object;       // 08
    QueuedModel6686c0*  model;        // 10
    std::uint8_t        unk18[0x60];  // 18
};

// Only these functions are known. No data members: partial view of TaskQueueInterface_6686c0.
class TaskQueueInterface_6686c0
{
public:
    void QueueObjectTask6686c0(QueuedObject6686c0* a_object);
    void QueueTask(const ObjectTask6686c0& a_task);  // callee at 0x66BFC0
};
