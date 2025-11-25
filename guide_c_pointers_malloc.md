# Beginner's Guide: Pointers, Malloc, and Memory in C

This guide explains the concepts used in the `Bonbon` module, specifically why we switched to using `malloc`, `free`, and pointers (`*`).

## 1. The Two Types of Memory: Stack vs. Heap

To understand `malloc`, you need to understand where variables live.

### The Stack (Automatic Memory)
- **What it is:** Where normal variables live (e.g., `int x = 5;`, `Bonbon b;`).
- **Lifetime:** Variables are **automatically destroyed** when the function they were created in ends.
- **Limitation:** If you create a `Bonbon` inside `creerBonbon` and return it, C has to *copy* the entire structure to send it back to `main`. For large objects, this is slow.

### The Heap (Dynamic Memory)
- **What it is:** A large pool of memory that you control manually.
- **Lifetime:** Variables stay here **forever** until you explicitly delete them.
- **Key Tool:** `malloc` (Memory Allocation).

---

## 2. Why did we use `malloc`?

In the first version, `creerBonbon` looked like this:
```c
Bonbon creerBonbon(...) {
    Bonbon b; // Created on the Stack
    // ... set values ...
    return b; // Returns a COPY of b
}
```

In the new version:
```c
Bonbon* creerBonbon(...) {
    Bonbon *b = (Bonbon*)malloc(sizeof(Bonbon)); // Created on the Heap
    // ... set values ...
    return b; // Returns the ADDRESS (Pointer) of b
}
```

**Why is this better?**
1.  **Persistence:** The `Bonbon` created exists independently of the function. It stays in memory until we decide to remove it.
2.  **Efficiency:** We are passing around a tiny "address" (pointer) instead of copying the whole candy object every time.

---

## 3. What is the `*` (Pointer)?

A pointer is just a variable that holds an **address** instead of a value. Think of it like a house address vs. the house itself.

- `Bonbon b;` -> This is the House (the actual data).
- `Bonbon *p;` -> This is a piece of paper with the address of the House written on it.

### Why `*` before the function name?
`Bonbon* creerBonbon(...)`
This tells the compiler: "This function does not return a whole Bonbon object. It returns the **address** (pointer) of a Bonbon object located somewhere in memory."

### Why `*` in arguments?
`void modifierBonbon(Bonbon *b, ...)`
If we didn't use a pointer here (`void modifierBonbon(Bonbon b)`), C would make a **copy** of the bonbon. Any changes we made would only happen to the *copy*, and the original bonbon in `main` would stay unchanged!
By passing the address (`Bonbon *b`), we give the function permission to go to that specific memory location and change the **original** data.

---

## 4. The `->` Operator

When you have a pointer, you can't use the dot `.` to access variables. You must use the arrow `->`.

- `b.couleur` : "Go to the variable `b` and get the color." (Used when you have the object).
- `b->couleur` : "Go to the address stored in `b`, find the object there, and *then* get the color." (Used when you have a pointer).

It is a shortcut for `(*b).couleur`.

---

## 5. Why `free`?

Since Heap memory is not automatically cleaned up, if you keep calling `malloc` without cleaning up, your program will consume all available RAM. This is called a **Memory Leak**.

`free(b)` tells the computer: "I am done with the memory at this address. You can use it for something else now."

This is why `supprimerBonbon` is important—it's the cleanup crew.
