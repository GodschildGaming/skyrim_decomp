// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject_f59ab0, NiObject_f59ab0::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ObjectPair_f59ab0, ObjectPair_f59ab0::IsEqual, AreEqual_f59ab0, first, second, flag: GUESS(low) STANDIN
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07: GUESS(low); named by slot or offset, purposes unknown
// Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F: GUESS(low); named by slot or offset, purposes unknown
// Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17: GUESS(low); named by slot or offset, purposes unknown
// Unk18, Unk19, Unk1A, Unk1B, unk10, unk18: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstdint>

// Only this virtual function is known. No data members: partial view of NiObject_f59ab0.
class NiObject_f59ab0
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
    virtual bool IsEqual(NiObject_f59ab0* a_other);  // 1C
};

// Two pointers are equal if both are null or the objects say so.
inline bool AreEqual_f59ab0(NiObject_f59ab0* a_first, NiObject_f59ab0* a_second)
{
    if (a_first) {
        return a_second && a_first->IsEqual(a_second);
    }
    return !a_second;
}

struct ObjectPair_f59ab0
{
    bool IsEqual(const ObjectPair_f59ab0* a_other) const;

    NiObject_f59ab0* first;   // 00
    NiObject_f59ab0* second;  // 08
    std::uint64_t          unk10;   // 10
    std::uint8_t           unk18;   // 18
    bool                   flag;    // 19
};
