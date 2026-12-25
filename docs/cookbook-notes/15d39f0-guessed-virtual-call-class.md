# 0x15d39f0 Function15d39f0

<!-- tags: abi/virtual, wall/control-flow -->

- Function: 0x15d39f0 Function15d39f0
- Label: none
- Outcome: unsolved
- Cause: vtable-or-virtual
- Best score: no scored source; read only, together with 0x15ee5c0, 0x15fe6d0 and 0x1613ab0
- Attempts: 0

## What differed
Some functions of the user interface code from 0x15b0000 on treat a virtual call in two ways. They first compare the
object's virtual table with the table of one known class. When it is that class, the method is called directly or is
expanded in place; otherwise the normal virtual call follows. Nothing in the behaviour asks for the test, and the two
branches do the same work, so it is not something the source says.

## Spellings tried that did not help
No source for the function itself was compiled; these are builds of a small separate program.
- A small separate test program with a virtual call through a base pointer, built with the project's recipes: always the
  plain virtual call.
- The compiler option for guessed virtual calls alone: no change.
- The same test program built with whole-program optimisation and link-time code generation gave the two-way form.

## Spelling that fixed it
none. Writing the table comparison by hand would copy a decision of the linker's optimiser, not the source. Leave such
functions until a recipe covers whole-program builds. A sign to look for before claiming: a comparison of the first word
of an object with a table address, followed by a direct and an indirect call to the same slot.
