# 0x1562410 Registry1562410::Registry1562410

<!-- tags: method/diagnostic, wall/inlining, construct/loop -->

- Function: 0x1562410 Registry1562410::Registry1562410
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: instruction-order
- Best score: not measured before the fix, then a full local pass
- Attempts: 2

## What differed

This constructor published itself in a global after its members, while the target publishes first. It was one of
a batch of unrelated functions of at most 47 bytes. In functions this small nearly every near-miss was a
missing layer in the source, not a scheduling wall, so the notes below cover the shapes that closed several.

## Spellings tried that did not help

Moving the global store to the top of the constructor body: members are still initialised before the body.
Reordering the members. For the other shapes: reordering statements in one flat function.

## Spelling that fixed it

A base class whose inline constructor publishes the object, as a singleton base does. The same idea, an inline
layer the flat version lost, closed these:

- A clear or trim written as an inline method of the member struct keeps its own store order and takes the
  member's address before its test: `list.Trim()` instead of testing `list.size` in the owner.
- An array walked through an inline accessor of its own struct (`array.At(i)`) stays a plain loop, where the bare
  pointer version becomes a block fill.
- A vector copied by an operator that assigns x, y and z separately copies one coordinate at a time.
- A long chain of `kind == a || kind == b` tests can become one membership test where the equivalent `switch`
  becomes a list of comparisons or a jump table. For two or three kinds both can give the same code.
- A `switch` with one case plus `default` and an `if` with an early return are not interchangeable: they
  allocate the saved argument differently.
- A small struct argument passed by value keeps the caller's frame, so a call that ought to be the last
  statement stays an ordinary call. If the target has no frame, pass the plain value.
- An unsigned reference count and a signed one can decrement differently: 0xdb34d0 needed the unsigned one.
- A squared radius read into a local before the distance call, then squared in the comparison, keeps the load
  ahead of the call.
- A float comparison without the unordered path meant the fast floating-point recipe in the Havok units here.
- A limit that is almost the largest float needed `3.40282e+38f` (in the Havok address range), not `FLT_MAX`.
- A destructor whose code already agrees but whose exception data starts at another place may come from the other
  compiler: one such function inside the Havok address range passed with the default recipe, source unchanged.
