// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SkillEntry78ea70, SkillTable78ea70, SkillHolder78ea70, ValueOwner78ea70, PlayerActor78ea70, g_player78ea70, g_skillExp78ea70, QuerySkillCurve78ea70, Function78ea70, level00, unk04, threshold08, unk00, firstSkill08, table00, Slot0, Slot1, Slot2, valueOwnerB8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SkillEntry78ea70
{
    float         level00;
    std::uint32_t unk04;
    float         threshold08;
};
static_assert(sizeof(SkillEntry78ea70) == 0xC, "SkillEntry78ea70 size");
static_assert(offsetof(SkillEntry78ea70, threshold08) == 0x8, "SkillEntry78ea70::threshold08");

struct SkillTable78ea70
{
    std::uint8_t     unk00[0x8];
    SkillEntry78ea70 firstSkill08;
};
static_assert(offsetof(SkillTable78ea70, firstSkill08) == 0x8, "SkillTable78ea70::firstSkill08");

struct SkillHolder78ea70
{
    SkillTable78ea70* table00;
};

struct ValueOwner78ea70
{
    virtual void  Slot0();
    virtual void  Slot1();
    virtual float Slot2(std::uint32_t a_actorValue);
};

struct PlayerActor78ea70
{
    std::uint8_t    unk00[0xB8];
    ValueOwner78ea70 valueOwnerB8;
};
static_assert(offsetof(PlayerActor78ea70, valueOwnerB8) == 0xB8, "PlayerActor78ea70::valueOwnerB8");

extern PlayerActor78ea70* g_player78ea70;
extern float              g_skillExp78ea70;

void QuerySkillCurve78ea70(
    std::uint32_t a_actorValue,
    float*        a_useMult,
    float*        a_useOffset,
    float*        a_improveMult,
    float*        a_improveOffset);  // callee: 0x4454e0

void Function78ea70(SkillHolder78ea70* a_self, std::uint32_t a_skillIndex);  // compared: 0x78ea70
