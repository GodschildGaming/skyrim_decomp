// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1417c50 Record_1417c50::Record_1417c50
// Adapted bodies: none.
#include "FreeFunction_1417c50.h"

static inline long long reserveSerial_1417c50(Sequence_1417c50* sequence)
{
// Reserve a unique sequence number.
    return _InterlockedExchangeAdd64(&sequence->next_1417c50, 1);
}

// Share ownership of the source and assign the next sequence number.
Record_1417c50::Record_1417c50(std::shared_ptr<void> source, Sequence_1417c50** sequence,
    unsigned short first, unsigned short second, unsigned short third)
    : owner_1417c50(source)
{
    serial_1417c50 = reserveSerial_1417c50(*sequence);
    first_1417c50 = first;
    second_1417c50 = second;
    third_1417c50 = third;
}
