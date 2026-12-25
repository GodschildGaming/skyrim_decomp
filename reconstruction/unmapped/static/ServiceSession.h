// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ServiceSession, unk00, lock, account, noSession, noAccount: GUESS(low) STANDIN; the names ServiceSession and noSession are those of EmptySessionCall12e4980.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

class AccountOwner1308620;  // AccountOwner1308620.h

// A session of the online service, as FindSession13050d0 hands it out. Only the part that leads to its account is
// known: the function at 0x1305930 copies the account pointer while it holds the lock.
class ServiceSession
{
public:
    std::uint64_t                        unk00;    // 00
    void*                                lock;     // 08
    std::shared_ptr<AccountOwner1308620> account;  // 10
};
static_assert(offsetof(ServiceSession, lock) == 0x08, "ServiceSession::lock offset");
static_assert(offsetof(ServiceSession, account) == 0x10, "ServiceSession::account offset");

// The empty results of the two lookups. The service calls compare the result of FindSession13050d0 with noSession before
// they queue a request (EmptySessionCall12e4980::Submit); the function at 0x12904a0 compares the account that the
// lookup at 0x1306f00 returns with noAccount.
// They are header constants: each source file that includes the header has its own copies, whether it reads them or not.
static const std::shared_ptr<ServiceSession>      noSession;
static const std::shared_ptr<AccountOwner1308620> noAccount;
