// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d6890 Derived5d6890::Derived5d6890
// Adapted bodies: none.
#include "FreeFunction_5d6890.h"

// Constructs Derived5d6890 from a_provider, zero-initializing member subobjects and querying fieldB8.
Derived5d6890::Derived5d6890(Provider5d6890* a_provider)
    : Base0_5d6890(a_provider),
      Base1_5d6890(),
      Base2_5d6890(),
      member68(),
      memberC0(),
      memberC8()
{
    // NOTE: original constructor does not check a_provider for null.
    fieldB8 = a_provider->GetValue();
}
