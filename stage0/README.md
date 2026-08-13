# Stage 0 — C foundations

**Target: 4 days.** Boring but non-negotiable. Skip this and Stage 3 will hand you
segfaults you have no way of diagnosing.

Seven small programs. Run each one, read it, then do the exercise at the bottom
of the file. Don't move on until the current one makes sense.

---

## What C even is

You know Java. Start there.

**Java** hands you a flat you rent. Furniture's included, someone else handles
the plumbing, and if you leave the taps running the building manager sorts it out.
That manager is the garbage collector — it quietly reclaims memory you stopped
using.

**C** hands you an empty plot of land and a pile of bricks. Nobody is coming.
If you leave the taps running, the water bill runs forever. If you build a wall
in the wrong place, nothing stops you — it just falls over later, usually at 1am,
usually as a `Segmentation fault`.

That sounds like a downgrade. It's the entire reason C is worth learning:

- **Nothing is hidden.** In Java, `new` does an enormous amount you never see.
  In C, memory is something you ask for and give back, by hand. You end up
  understanding what the machine is actually doing.
- **It's still everywhere.** Linux, Windows, the JVM that runs your Java, SQLite,
  Python's interpreter — all C. Learning it is learning the layer under
  everything else.
- **It doesn't rot.** K&R was published in 1988 and is still accurate. Nothing
  else in your stack can say that.

---

## The two ideas that actually trip people up

Everything else in C you can look up. These two you have to *get*.

### 1. Memory is a street of numbered houses

Your computer's memory is one enormous row of boxes, each with an address —
house 1, house 2, house 3, all the way up.

When you write `int x = 42;`, C picks a house, puts 42 inside it, and lets you
call that house `x`.

A **pointer** is a variable that holds *an address* rather than a value. It's a
note in your pocket that says "house 4062" — not the thing itself, but directions
to it.

That's the whole concept. `*` means "go to the house on this note and look
inside." `&` means "give me the address of this house."

**Why does C bother?** Because if a function needs to change something, you can
hand it the address instead of a copy. Give someone a photocopy of your homework
and they can scribble on it all they like — your original is untouched. Give them
the address of your house and they can come round and change the real thing.

Java does this too — it's just invisible. Every object variable in Java is
secretly a pointer. You've been using them for two years without being told.

### 2. There are two places to put things

**The stack** is your desk. You put a thing down while you're working on it, and
when you finish the task it's swept away automatically. Fast, tidy, no effort.
Everything you declare normally — `int x = 5;` — lives here. It vanishes the
moment the function ends.

**The heap** is the warehouse. You ring up and ask for space (`malloc`), and it's
yours until you explicitly hand it back (`free`). Nothing is swept away for you.

You use the heap when you don't know until runtime how much space you need — like
a shell that has no idea how long a command someone will type.

**Forget to `free`?** That's a memory leak. The warehouse space stays booked
forever.

**Use it after you `free` it?** That's a use-after-free. You're walking into a
warehouse unit that's been rented to someone else. Sometimes it works. Sometimes
it doesn't. That inconsistency is what makes it horrible to debug.

---

## The programs

| File | Concept | Type |
|------|---------|------|
| `01_hello.c` | Compiling and running anything at all | read |
| `02_variables.c` | Types, `printf`, why `int` has a ceiling | read |
| `03_pointers.c` | `*` and `&`, the whole ballgame | read |
| `04_strings.c` | Why a C string is not a Java string | exercise |
| `05_structs.c` | Bundling data together | exercise |
| `06_malloc.c` | Asking for memory, giving it back | exercise |
| `07_linked_list.c` | All of the above at once | exercise |

Run them like this:

```
make
./01_hello
```

`07_linked_list.c` is the boss fight and it isn't optional — your shell needs a
linked list to hold the words of a command.

---

## Flashcards

Cover the right-hand side.

| | |
|---|---|
| **Pointer** | A variable holding a memory address rather than a value |
| **`&x`** | The address of `x` — "where does `x` live" |
| **`*p`** | The value at the address in `p` — "go there and look" |
| **Stack** | Automatic memory for local variables; freed when the function returns |
| **Heap** | Manual memory from `malloc`; stays until you `free` it |
| **`malloc(n)`** | Request `n` bytes from the heap; returns a pointer, or `NULL` on failure |
| **`free(p)`** | Hand heap memory back. Every `malloc` needs exactly one |
| **Memory leak** | Heap memory that was never freed |
| **Dangling pointer** | A pointer to memory that has already been freed |
| **Segmentation fault** | Crash from touching memory you don't own |
| **Null terminator** | The `\0` byte marking the end of a C string |
| **`struct`** | A bundle of related variables under one name |

---

## Done when

- [ ] All seven compile and run
- [ ] You can explain `*` and `&` to someone else without notes
- [ ] `07_linked_list.c` builds a list, prints it, and frees it with no leaks
- [ ] You have caused at least one segfault on purpose and understand why

That last one is not a joke. Cause one deliberately — dereference a `NULL`
pointer and watch it die. Meeting your first segfault on your own terms beats
meeting it at 1am in Stage 3.
