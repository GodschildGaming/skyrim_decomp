// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the handle lookup, CombatActorRef and CombatActorLock are those of the merged CombatActorRef.h, declared again because that header has its own NiPointer and CombatController
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e67e10.cpp:98 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_4_o2.cpp:640 resembles LoadForm (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the handle checks follow the merged CombatActorRef.h
// TESForm, TESObjectREFR, Actor, TESObjectWEAP, TESShout, AlchemyItem: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// TESForm::LookupByID, Actor::GetHeading, Actor::DrawWeaponMagicHands, Actor::DrinkPotion, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots and parameters are the ones CommonLibSSE-NG gives
// Actor::Unk001 to Actor::Unk10E: GUESS(low); the slots of Actor's table that nothing here calls
// Actor::SetRotationZ, Pathing, Pathing::BuildFollowPath: CRASHLOGGER_PDB(59818@2026.10.24)
// gNullHandle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSHandleRefObject::~BSHandleRefObject, BSHandleRefObject::refCount, BSHandleRefObject::unk0C, kPi, kTwoPi, TESForm::~TESForm, TESForm::unk08, TESObjectREFR::unk30, Actor::Function691a10, Actor::Function6a42f0, Actor::Function6a4e10, Actor::Function679590, Actor::Function6cba30, Actor::Function6d9250, Actor::Function86aa30, Actor::Function6a56b0, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, BSPointerHandleManagerInterface::kIndexMask, BSPointerHandleManagerInterface::kAgeMask, BSPointerHandleManagerInterface::kInUseBit, BSPointerHandleManagerInterface::kIndexShift, CombatActorRef, CombatActorRef::handle, CombatActorRef::actor, MakeCombatActorRef, GetAttackerRef, GetTargetRef, CombatActorLock, CombatActorLock::CombatActorLock, CombatActorLock::hold, CombatActorLock::actor, Function80e4c0, g_pathing31df208, LoadForm: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_879640.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The counted base of what a handle can name. The count shares its word with the object's place in the handle table.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

// Half a turn and a whole turn, in radians.
constexpr float kPi = 3.1415927f;
constexpr float kTwoPi = 6.2831855f;

// Only the lookup by ID is used here; the virtual functions after the destructor are left out.
class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Three kinds of form that saved IDs are checked against. Their own members are left out.
class TESObjectWEAP : public TESForm {};
class TESShout : public TESForm {};
class AlchemyItem : public TESForm {};

// A form placed in the world. Its members are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class ExtraDataList;

// The slots are declared so that the three named ones stand at their places. The members are left out.
class Actor : public TESObjectREFR
{
public:
    virtual void Unk001();  // 001
    virtual void Unk002();  // 002
    virtual void Unk003();  // 003
    virtual void Unk004();  // 004
    virtual void Unk005();  // 005
    virtual void Unk006();  // 006
    virtual void Unk007();  // 007
    virtual void Unk008();  // 008
    virtual void Unk009();  // 009
    virtual void Unk00A();  // 00A
    virtual void Unk00B();  // 00B
    virtual void Unk00C();  // 00C
    virtual void Unk00D();  // 00D
    virtual void Unk00E();  // 00E
    virtual void Unk00F();  // 00F
    virtual void Unk010();  // 010
    virtual void Unk011();  // 011
    virtual void Unk012();  // 012
    virtual void Unk013();  // 013
    virtual void Unk014();  // 014
    virtual void Unk015();  // 015
    virtual void Unk016();  // 016
    virtual void Unk017();  // 017
    virtual void Unk018();  // 018
    virtual void Unk019();  // 019
    virtual void Unk01A();  // 01A
    virtual void Unk01B();  // 01B
    virtual void Unk01C();  // 01C
    virtual void Unk01D();  // 01D
    virtual void Unk01E();  // 01E
    virtual void Unk01F();  // 01F
    virtual void Unk020();  // 020
    virtual void Unk021();  // 021
    virtual void Unk022();  // 022
    virtual void Unk023();  // 023
    virtual void Unk024();  // 024
    virtual void Unk025();  // 025
    virtual void Unk026();  // 026
    virtual void Unk027();  // 027
    virtual void Unk028();  // 028
    virtual void Unk029();  // 029
    virtual void Unk02A();  // 02A
    virtual void Unk02B();  // 02B
    virtual void Unk02C();  // 02C
    virtual void Unk02D();  // 02D
    virtual void Unk02E();  // 02E
    virtual void Unk02F();  // 02F
    virtual void Unk030();  // 030
    virtual void Unk031();  // 031
    virtual void Unk032();  // 032
    virtual void Unk033();  // 033
    virtual void Unk034();  // 034
    virtual void Unk035();  // 035
    virtual void Unk036();  // 036
    virtual void Unk037();  // 037
    virtual void Unk038();  // 038
    virtual void Unk039();  // 039
    virtual void Unk03A();  // 03A
    virtual void Unk03B();  // 03B
    virtual void Unk03C();  // 03C
    virtual void Unk03D();  // 03D
    virtual void Unk03E();  // 03E
    virtual void Unk03F();  // 03F
    virtual void Unk040();  // 040
    virtual void Unk041();  // 041
    virtual void Unk042();  // 042
    virtual void Unk043();  // 043
    virtual void Unk044();  // 044
    virtual void Unk045();  // 045
    virtual void Unk046();  // 046
    virtual void Unk047();  // 047
    virtual void Unk048();  // 048
    virtual void Unk049();  // 049
    virtual void Unk04A();  // 04A
    virtual void Unk04B();  // 04B
    virtual void Unk04C();  // 04C
    virtual void Unk04D();  // 04D
    virtual void Unk04E();  // 04E
    virtual void Unk04F();  // 04F
    virtual void Unk050();  // 050
    virtual void Unk051();  // 051
    virtual void Unk052();  // 052
    virtual void Unk053();  // 053
    virtual void Unk054();  // 054
    virtual void Unk055();  // 055
    virtual void Unk056();  // 056
    virtual void Unk057();  // 057
    virtual void Unk058();  // 058
    virtual void Unk059();  // 059
    virtual void Unk05A();  // 05A
    virtual void Unk05B();  // 05B
    virtual void Unk05C();  // 05C
    virtual void Unk05D();  // 05D
    virtual void Unk05E();  // 05E
    virtual void Unk05F();  // 05F
    virtual void Unk060();  // 060
    virtual void Unk061();  // 061
    virtual void Unk062();  // 062
    virtual void Unk063();  // 063
    virtual void Unk064();  // 064
    virtual void Unk065();  // 065
    virtual void Unk066();  // 066
    virtual void Unk067();  // 067
    virtual void Unk068();  // 068
    virtual void Unk069();  // 069
    virtual void Unk06A();  // 06A
    virtual void Unk06B();  // 06B
    virtual void Unk06C();  // 06C
    virtual void Unk06D();  // 06D
    virtual void Unk06E();  // 06E
    virtual void Unk06F();  // 06F
    virtual void Unk070();  // 070
    virtual void Unk071();  // 071
    virtual void Unk072();  // 072
    virtual void Unk073();  // 073
    virtual void Unk074();  // 074
    virtual void Unk075();  // 075
    virtual void Unk076();  // 076
    virtual void Unk077();  // 077
    virtual void Unk078();  // 078
    virtual void Unk079();  // 079
    virtual void Unk07A();  // 07A
    virtual void Unk07B();  // 07B
    virtual void Unk07C();  // 07C
    virtual void Unk07D();  // 07D
    virtual void Unk07E();  // 07E
    virtual void Unk07F();  // 07F
    virtual void Unk080();  // 080
    virtual void Unk081();  // 081
    virtual void Unk082();  // 082
    virtual void Unk083();  // 083
    virtual void Unk084();  // 084
    virtual void Unk085();  // 085
    virtual void Unk086();  // 086
    virtual void Unk087();  // 087
    virtual void Unk088();  // 088
    virtual void Unk089();  // 089
    virtual void Unk08A();  // 08A
    virtual void Unk08B();  // 08B
    virtual void Unk08C();  // 08C
    virtual void Unk08D();  // 08D
    virtual void Unk08E();  // 08E
    virtual void Unk08F();  // 08F
    virtual void Unk090();  // 090
    virtual void Unk091();  // 091
    virtual void Unk092();  // 092
    virtual void Unk093();  // 093
    virtual void Unk094();  // 094
    virtual void Unk095();  // 095
    virtual void Unk096();  // 096
    virtual void Unk097();  // 097
    virtual void Unk098();  // 098
    virtual void Unk099();  // 099
    virtual void Unk09A();  // 09A
    virtual void Unk09B();  // 09B
    virtual void Unk09C();  // 09C
    virtual void Unk09D();  // 09D
    virtual void Unk09E();  // 09E
    virtual void Unk09F();  // 09F
    virtual void Unk0A0();  // 0A0
    virtual void Unk0A1();  // 0A1
    virtual void Unk0A2();  // 0A2
    virtual void Unk0A3();  // 0A3
    virtual float GetHeading(bool a_ignoreRaceSettings);  // 0A4
    virtual void Unk0A5();  // 0A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // 0A6
    virtual void Unk0A7();  // 0A7
    virtual void Unk0A8();  // 0A8
    virtual void Unk0A9();  // 0A9
    virtual void Unk0AA();  // 0AA
    virtual void Unk0AB();  // 0AB
    virtual void Unk0AC();  // 0AC
    virtual void Unk0AD();  // 0AD
    virtual void Unk0AE();  // 0AE
    virtual void Unk0AF();  // 0AF
    virtual void Unk0B0();  // 0B0
    virtual void Unk0B1();  // 0B1
    virtual void Unk0B2();  // 0B2
    virtual void Unk0B3();  // 0B3
    virtual void Unk0B4();  // 0B4
    virtual void Unk0B5();  // 0B5
    virtual void Unk0B6();  // 0B6
    virtual void Unk0B7();  // 0B7
    virtual void Unk0B8();  // 0B8
    virtual void Unk0B9();  // 0B9
    virtual void Unk0BA();  // 0BA
    virtual void Unk0BB();  // 0BB
    virtual void Unk0BC();  // 0BC
    virtual void Unk0BD();  // 0BD
    virtual void Unk0BE();  // 0BE
    virtual void Unk0BF();  // 0BF
    virtual void Unk0C0();  // 0C0
    virtual void Unk0C1();  // 0C1
    virtual void Unk0C2();  // 0C2
    virtual void Unk0C3();  // 0C3
    virtual void Unk0C4();  // 0C4
    virtual void Unk0C5();  // 0C5
    virtual void Unk0C6();  // 0C6
    virtual void Unk0C7();  // 0C7
    virtual void Unk0C8();  // 0C8
    virtual void Unk0C9();  // 0C9
    virtual void Unk0CA();  // 0CA
    virtual void Unk0CB();  // 0CB
    virtual void Unk0CC();  // 0CC
    virtual void Unk0CD();  // 0CD
    virtual void Unk0CE();  // 0CE
    virtual void Unk0CF();  // 0CF
    virtual void Unk0D0();  // 0D0
    virtual void Unk0D1();  // 0D1
    virtual void Unk0D2();  // 0D2
    virtual void Unk0D3();  // 0D3
    virtual void Unk0D4();  // 0D4
    virtual void Unk0D5();  // 0D5
    virtual void Unk0D6();  // 0D6
    virtual void Unk0D7();  // 0D7
    virtual void Unk0D8();  // 0D8
    virtual void Unk0D9();  // 0D9
    virtual void Unk0DA();  // 0DA
    virtual void Unk0DB();  // 0DB
    virtual void Unk0DC();  // 0DC
    virtual void Unk0DD();  // 0DD
    virtual void Unk0DE();  // 0DE
    virtual void Unk0DF();  // 0DF
    virtual void Unk0E0();  // 0E0
    virtual void Unk0E1();  // 0E1
    virtual void Unk0E2();  // 0E2
    virtual void Unk0E3();  // 0E3
    virtual void Unk0E4();  // 0E4
    virtual void Unk0E5();  // 0E5
    virtual void Unk0E6();  // 0E6
    virtual void Unk0E7();  // 0E7
    virtual void Unk0E8();  // 0E8
    virtual void Unk0E9();  // 0E9
    virtual void Unk0EA();  // 0EA
    virtual void Unk0EB();  // 0EB
    virtual void Unk0EC();  // 0EC
    virtual void Unk0ED();  // 0ED
    virtual void Unk0EE();  // 0EE
    virtual void Unk0EF();  // 0EF
    virtual void Unk0F0();  // 0F0
    virtual void Unk0F1();  // 0F1
    virtual void Unk0F2();  // 0F2
    virtual void Unk0F3();  // 0F3
    virtual void Unk0F4();  // 0F4
    virtual void Unk0F5();  // 0F5
    virtual void Unk0F6();  // 0F6
    virtual void Unk0F7();  // 0F7
    virtual void Unk0F8();  // 0F8
    virtual void Unk0F9();  // 0F9
    virtual void Unk0FA();  // 0FA
    virtual void Unk0FB();  // 0FB
    virtual void Unk0FC();  // 0FC
    virtual void Unk0FD();  // 0FD
    virtual void Unk0FE();  // 0FE
    virtual void Unk0FF();  // 0FF
    virtual void Unk100();  // 100
    virtual void Unk101();  // 101
    virtual void Unk102();  // 102
    virtual void Unk103();  // 103
    virtual void Unk104();  // 104
    virtual void Unk105();  // 105
    virtual void Unk106();  // 106
    virtual void Unk107();  // 107
    virtual void Unk108();  // 108
    virtual void Unk109();  // 109
    virtual void Unk10A();  // 10A
    virtual void Unk10B();  // 10B
    virtual void Unk10C();  // 10C
    virtual void Unk10D();  // 10D
    virtual void Unk10E();  // 10E
    virtual bool DrinkPotion(AlchemyItem* a_potion, ExtraDataList* a_extraList);  // 10F

    void         Function691a10();       // callee at 0x691a10
    void         Function6a42f0();       // callee at 0x6a42f0
    void         Function6a4e10();       // callee at 0x6a4e10
    void         Function679590();       // callee at 0x679590
    bool         Function6cba30();       // callee at 0x6cba30
    std::int32_t Function6d9250();       // callee at 0x6d9250
    bool         Function86aa30();       // callee at 0x86aa30
    void         SetRotationZ(float a_angle);                             // callee at 0x6740b0
    void         Function6a56b0(const BSTSmartPointer<CombatThreat87dcb0>& a_threat);  // callee at 0x6a56b0
};

// One place of the handle table.
struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

// Turns handles into counted pointers.
class BSPointerHandleManagerInterface
{
public:
    // Points the output at the actor the handle names, or at nothing when the handle is empty or stale.
    // The body follows the listing of 0x2676c0 but is not compared. Keeping it visible lets the compiler see that the
    // output's address is not kept, which the callers' code shows.
    // noinline: own body at 0x2676c0; the image calls it out of line from every function in this folder that uses it
    __declspec(noinline) static bool GetSmartPointer(const ActorHandle& a_handle, NiPointer<Actor>& a_out)
    {
        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<Actor*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

private:
    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;
};

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
    ActorHandle handle;  // 00
    Actor*      actor;   // 08
};
static_assert(offsetof(CombatActorRef, actor) == 0x08, "CombatActorRef::actor offset");

// Takes the cached actor when the controller caches its actors, else the handle.
inline CombatActorRef MakeCombatActorRef(const CombatController* a_controller, const ActorHandle& a_handle, Actor* const& a_cached)
{
    std::uint32_t handle;
    Actor*        actor;
    if (a_controller->handleCount) {
        actor = a_cached;
        handle = 0;
    } else {
        handle = a_handle.handle;
        actor = nullptr;
    }
    CombatActorRef ref;
    ref.handle.handle = handle;
    ref.actor = actor;
    return ref;
}

// The actor the controller fights for.
inline CombatActorRef GetAttackerRef(const CombatController* a_controller)
{
    return MakeCombatActorRef(a_controller, a_controller->attackerHandle, a_controller->cachedAttacker);
}

// The actor it fights.
inline CombatActorRef GetTargetRef(const CombatController* a_controller)
{
    return MakeCombatActorRef(a_controller, a_controller->targetHandle, a_controller->cachedTarget);
}

// Holds the actor a CombatActorRef names for as long as the lock lives.
struct CombatActorLock
{
    explicit CombatActorLock(const CombatActorRef& a_ref)
    {
        if (a_ref.handle.handle) {
            BSPointerHandleManagerInterface::GetSmartPointer(a_ref.handle, hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

void Function80e4c0(Actor* a_actor, std::uint32_t a_value);  // callee at 0x80e4c0

// Only the one function a dodge uses is declared.
class Pathing
{
public:
    BSPathingLocation BuildFollowPath(Actor* a_actor);  // callee at 0x4d71a0
};

extern Pathing* g_pathing31df208;  // data at 0x31df208

extern const ObjectRefHandle gNullHandle;  // data at 0x219e55c

// Reads the form a saved ID names, or nothing when it is not a form of type T.
template <class T>
T* LoadForm(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->ReadFormID(formID);
    return dynamic_cast<T*>(TESForm::LookupByID(formID));
}
