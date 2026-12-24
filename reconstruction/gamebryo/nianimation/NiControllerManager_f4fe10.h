// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// NiControllerManager: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// NiControllerSequence_f4fe10::Update, NiControllerSequence_f4fe10, state, IsActive, RemoveActiveSequence, a_time, activeSequences, activeCount, flags: GUESS(low)
// unk00, unk12, unk68: GUESS(low); named by offset, purposes unknown
// BlendTo, Morph, CrossFade, GetBlendSequence, StartBlend, StartMorph, Activate, Deactivate, BlendTarget_f4fe10, sequence: GUESS(low)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07: GUESS(low); named by slot or offset, purposes unknown
// Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F: GUESS(low); named by slot or offset, purposes unknown
// Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17: GUESS(low); named by slot or offset, purposes unknown
// Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F: GUESS(low); named by slot or offset, purposes unknown
// Unk20, Unk21, Unk22, Unk23, Unk24, unk08: GUESS(low); named by slot or offset, purposes unknown
// ActivatePair: GUESS(low)
// NiControllerManager::Update: GUESS(low); the CrashLogger map has Update_140CC03C0, with another build's address
#pragma once

#include <cstddef>
#include <cstdint>

struct BlendTarget_f4fe10;

// Partial view of NiControllerSequence_f4fe10: only the functions called and the state word.
struct NiControllerSequence_f4fe10
{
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
    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    // callee at 0xF57D50
    bool Activate(std::uint8_t a_priority, bool a_startOver, float a_weight, float a_easeInTime, NiControllerSequence_f4fe10* a_synchronizeWith, bool a_transition);
    // callee at 0xF57FC0
    bool StartBlend(NiControllerSequence_f4fe10* a_sequence, float a_duration, BlendTarget_f4fe10* a_target, std::int32_t a_priority, float a_sourceWeight, float a_targetWeight, NiControllerSequence_f4fe10* a_synchronizeWith);
    // callee at 0xF581B0
    bool StartMorph(NiControllerSequence_f4fe10* a_sequence, float a_destinationFrame, float a_duration, std::int32_t a_priority, float a_sourceWeight, float a_targetWeight, NiControllerSequence_f4fe10* a_synchronizeWith);
    bool Update(float a_time, bool a_flag);  // callee at 0xF573E0

    std::uint8_t  unk08[0x60];  // 08
    std::uint32_t state;        // 68
};
static_assert(offsetof(NiControllerSequence_f4fe10, state) == 0x68, "state offset");

// Partial view of NiControllerManager: only the members this function uses.
class NiControllerManager
{
public:
    // Whether the active bit is set.
    bool IsActive() const { return (flags >> 3) & 1; }

    // Moves the last active sequence into this place.
    void RemoveActiveSequence(std::uint32_t a_index)
    {
        --activeCount;
        activeSequences[a_index] = activeSequences[activeCount];
    }

    void Update(const float* a_time);

    NiControllerSequence_f4fe10* GetBlendSequence(NiControllerSequence_f4fe10* a_sequence, NiControllerSequence_f4fe10* a_synchronizeWith);  // callee at 0xF52BC0

    bool BlendTo(NiControllerSequence_f4fe10* a_sequence, BlendTarget_f4fe10** a_target, float a_duration, std::int32_t a_priority, NiControllerSequence_f4fe10* a_synchronizeWith);
    bool Morph(NiControllerSequence_f4fe10* a_sequence, float a_destinationFrame, float a_duration, std::int32_t a_priority, NiControllerSequence_f4fe10* a_synchronizeWith);
    bool ActivatePair(NiControllerSequence_f4fe10* a_first, NiControllerSequence_f4fe10* a_second, float a_firstWeight, std::uint8_t a_priority, float a_easeInTime);
    bool CrossFade(NiControllerSequence_f4fe10* a_source, NiControllerSequence_f4fe10* a_destination, float a_duration, std::uint8_t a_priority, bool a_startOver, float a_weight, NiControllerSequence_f4fe10* a_synchronizeWith);

    std::uint8_t                  unk00[0x10];      // 00
    std::uint16_t                 flags;            // 10
    std::uint8_t                  unk12[0x4E];      // 12
    NiControllerSequence_f4fe10** activeSequences;  // 60
    std::uint32_t                 unk68;            // 68
    std::uint32_t                 activeCount;      // 6C
};
static_assert(offsetof(NiControllerManager, activeSequences) == 0x60, "activeSequences offset");
