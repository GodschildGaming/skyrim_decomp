# 0x14a7560 BSTScatterTable::ConditionalSetAt

<!-- tags: method/diagnostic -->

- Function: 0x14a7560 BSTScatterTable::ConditionalSetAt
- Label: GUESS(low)
- Outcome: fixed
- Cause: struct-layout
- Best score: 506/506 (aligned_matching_bytes)
- Attempts: 3

## What differed

The function body was equal, but `compare` reported a relocation mismatch for the string's destructor in the exception clean-up.
The clean-up of the original calls a small function that only forwards to that destructor. The compiler generates such a function
for a class whose one member with a destructor is the string. So the key is a class that holds a string, not the string itself.
The same clean-up callee told the key type of 0xbd6030, 0x148cb20 and 0xbd5c60.

## Spellings tried that did not help

- The key declared as `BSFixedString`: equal body, wrong clean-up callee.
- The key as a class, hashed by calling the string's own hash helper on its member: the stack frame differs.

## Spelling that fixed it

```cpp
struct Key
{
    bool operator==(const Key& arOther) const { return text.value == arOther.text.value; }
    BSFixedString text;
};

inline void HashKey(std::uint32_t& arCRC, const Key& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<const std::uint64_t&>(arKey));
}
```

Related: two insert templates were needed for this family. A replacing insert that stays a few differences away in one loop can match
when one try is a function of its own that returns "key present", "table full" or "stored", and a second function repeats it.
