// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner59d250, Function59d250, Callee5889f0, Callee5f6220, Referent59d250, Manager59d250, g_manager32049c0: GUESS(low); placeholder names, only what the code uses is declared
// id, kRequestId, owner, ref, result, shared: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <memory>

// guess: the shared object that the first callee hands out; nothing of its contents is used here.
struct Referent59d250
{
};

class Owner59d250;

// guess: the global object that the second callee belongs to; only the callee is declared.
struct Manager59d250
{
    // Not reconstructed here; guess: makes something for the id, the owner and a shared reference, returning it.
    void* Callee5f6220(std::uint32_t id, Owner59d250* owner, std::shared_ptr<Referent59d250> ref);  // external: 0x5f6220
};

// guess: the global manager pointer; not yet defined in this repository.
extern Manager59d250* g_manager32049c0;  // external: 0x32049c0

// Not reconstructed here; guess: returns the shared object that belongs to the owner.
extern std::shared_ptr<Referent59d250> Callee5889f0(Owner59d250* owner);  // external: 0x5889f0

// Declared with no members: the function below only passes the owner on, so no field of it is used.
class Owner59d250
{
public:
    // guess: asks the first callee for a shared object; when there is one, passes the owner and the object to the manager's callee and returns its result, otherwise returns null.
    void* Function59d250();
};
