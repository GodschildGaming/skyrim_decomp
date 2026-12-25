// Source exposure: mixed (the pinned image listing; run-time type names of the image; community declarations; through BSTEventSource.h, sibling symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerParentCellListener, BGSActorCellEvent: EXE_RTTI STANDIN; the anonymous namespace of the listener is left out
// cellID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, ProcessEvent, a_event, a_eventSource, BSTEventSource, BSEventNotifyControl: from the included header, labelled there
// unk00, unk08: GUESS(low) STANDIN
// Player527da0, Form527da0, Cell527da0, formType, kCellForm, LookupForm1e5860, a_formID, Function2bee00: GUESS(low) STANDIN
// g_player527da0, g_cellValue527da0, PlayerBase527da0, player, playerSource, form, cell: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/BSTEventSource.h"

// Tells that an actor entered or left a cell.
struct BGSActorCellEvent
{
    std::uint32_t unk00;   // 00
    std::uint32_t cellID;  // 04
    std::uint32_t unk08;   // 08
};

struct Form527da0
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(Form527da0, formType) == 0x1A, "formType offset");

struct Cell527da0 : public Form527da0
{
    float Function2bee00();  // callee at 0x2bee00
};

// Form527da0::formType of a cell.
constexpr std::uint8_t kCellForm = 0x3C;

// The parts of the player in front of its event sources.
struct PlayerBase527da0
{
    std::uint8_t unk00[0x2E0];  // 000
};

struct Player527da0 : public PlayerBase527da0, public BSTEventSource<BGSActorCellEvent>
{
};
static_assert(sizeof(Player527da0) == 0x338, "Player527da0 size");

Form527da0* LookupForm1e5860(std::uint32_t a_formID);  // callee at 0x1e5860

extern Player527da0* g_player527da0;     // data at 0x3230778
extern float         g_cellValue527da0;  // data at 0x20b3720

// Follows the player from cell to cell.
class PlayerParentCellListener : public BSTEventSink<BGSActorCellEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const BGSActorCellEvent* a_event, BSTEventSource<BGSActorCellEvent>* a_eventSource) override;
};
