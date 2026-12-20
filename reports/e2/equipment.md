# Equipment recovery

Run `python3 -B tools/e2/check.py`. These are offline models. Execution still uses the translated entries.

## Category predicates

00460aa0 returns the weapon kind for classes 30–33 and 37–49 in the equipment million range. 008c4711 and 009573a4 are callers. 005d07ba, 005d07d1 and 005d1b69 test category 190, 191 and 181. 00451987 checks the word at owner +0x4bc for categories 190 and 193. Names are inferred from local Character.wz categories and callers.

Native and Node/Wasm each passed 5,030 comparisons over decimal boundaries and signed extremes. The tests compare EAX and check translated return and stack cleanup. No class membership or equip action is inferred solely from an ID.
