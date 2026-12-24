// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LocaleHolder_a74780, FacetBasea74780, Faceta74780, Decref, facet: GUESS(low) STANDIN; the shape of a std::locale
// Unk00, Unk01, unk00: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstdint>

class FacetBasea74780
{
public:
    virtual ~FacetBasea74780();
};

// Only this virtual function is known. No data members: partial view of Faceta74780.
class Faceta74780
{
public:
    virtual void             Unk00();
    virtual void             Unk01();
    virtual FacetBasea74780* Decref();  // 02; returns the object when nothing uses it any more
};

struct LocaleHolder_a74780
{
    ~LocaleHolder_a74780();

    std::uint64_t unk00;  // 00
    Faceta74780*  facet;  // 08
};
