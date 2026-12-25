// Near miss: 97.97% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75f510 PlayerCharacter::MoveToPositionInWorldSpace
// PlayerCharacter::MoveToPositionInWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// targetPosition, targetAngle, targetWorld, updateSky, cellX, cellY, cell, location, newZone, oldZone, hours, oldCell, root, node, rootParent, manager, data: GUESS(low); parameter and local names
// Adapted bodies: none known; see the header
#include "include/75f510/PlayerCharacter_75f510.h"

// Finds or creates the exterior cell of a world space under a position, moves the encounter-zone clock over,
// drops the old cell's 3D when the new one has none, and moves the player into that cell.
void PlayerCharacter::MoveToPositionInWorldSpace(const NiPoint3& targetPosition, const NiPoint3& targetAngle, TESWorldSpace* targetWorld, bool updateSky)
{
    if (!targetWorld) {
        return;
    }

    g_tes32303b8->ClearResourceCaches();
    const std::int32_t cellX = FloorToCell(targetPosition.x);
    const std::int32_t cellY = FloorToCell(targetPosition.y);

    TESObjectCELL* cell = targetWorld->CellAtCoordinates(cellX, cellY);

    BGSLocation* location = cell ? cell->GetLocation() : targetWorld->GetLocationFromPosition(targetPosition);
    if (location && location->loadedCount > 0) {
        location->Function29a0d0();
    } else {
        location = nullptr;
    }

    BGSEncounterZone* newZone = targetWorld->encounterZone;
    BGSEncounterZone* oldZone = nullptr;
    if (PlayerCharacter::singleton->parentCell) {
        oldZone = PlayerCharacter::singleton->parentCell->GetEncounterZone();
    } else if (PlayerCharacter::singleton->GetWorldSpace()) {
        oldZone = PlayerCharacter::singleton->GetWorldSpace()->encounterZone;
    }
    if (oldZone != newZone) {
        const std::uint32_t hours = g_calendar21a05d0->GetHoursPassed();
        if (oldZone) {
            oldZone->SetDetachTime(hours);
        }
        if (newZone) {
            newZone->SetAttachTime(hours);
        }
    }

    if (!cell || !cell->GetCell3D()) {
        if (TESObjectCELL* oldCell = parentCell) {
            oldCell->Function2bfe20(PlayerCharacter::singleton);
            parentCell = oldCell;
            g_tes32303b8->Function1a1d50();
            parentCell = nullptr;
        }
        if (NiAVObject* root = Get3DForPerson(true)) {
            if (NiNode* node = root->AsNode()) {
                if (NiNode* rootParent = node->parent) {
                    rootParent->DetachChild2(root);
                }
            }
        }
        MemoryLevelManager& manager = MemoryLevelManager::Instance();
        MemoryLevelManager::MEM_FREE_DATA data;
        manager.BeginMemoryFree(data, false, true);
        g_tes32303b8->Function1a18f0(false, true);
        manager.Function6649c0();
        manager.EndMemoryFree(data);
    }

    if (!cell) {
        cell = targetWorld->GetOrCreateCell(cellX, cellY);
        if (!cell) {
            cell = TESDataHandler::singleton->Function1bab60(0, cellX, cellY, targetWorld);
        }
    }
    if (location) {
        location->Function29a270();
    }
    g_tes32303b8->Function1a46a0();
    if (cell) {
        PlayerCharacter::singleton->MoveToPositionInCell(targetPosition, targetAngle, cell, updateSky);
    }
}
