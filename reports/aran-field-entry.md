# Aran and Noblesse field entry regression

The Aran tutorial stopped at `005894c7` after the call at `005894c2`. The return was registered but the jump destination had no translation. The repair adds nine continuations and eight callees. The snapshot check now verifies direct dispatch jumps to matching verified return addresses, excluding the non-returning C++ throw site.

The web client loaded 17 WZ files and entered the Legend tutorial (914000000) and Noblesse tutorial (130030000) on channel 1. Movement and inventory worked on Noblesse. No independent Noblesse crash trace was available. Later Legend retries sometimes timed out after the channel greeting without the original untranslated PC.

## Aran skill checks

The same Wasm ran against an isolated Cosmic GM fixture on channel 2, map 220010300, with polearm 1442000. Jobs advanced from 2100 through 2112. The fixture retained earlier ranks and seeded combo counts for directional inputs. Counts come from `tools/s6/observe-skill-packets.py` and include retries and attacks without targets. A request establishes client dispatch and server receipt. It cannot establish damage or buff correctness.

| Skill ID | Skill | Rank | Evidence |
| --- | --- | ---: | --- |
| 21000000 | Combo Ability | 10 | Combo counter reached 160 during multi-target combat. |
| 21000002 | Double Swing | 20 | 10 request(s), melee_attack |
| 21001001 | Combat Step | 15 | 1 request(s), special_move |
| 21001003 | Polearm Booster | 20 | 1 request(s), special_move |
| 21100000 | Polearm Mastery | 20 | Mastery group comparison below. |
| 21100001 | Triple Swing | 20 | 1 request(s), melee_attack |
| 21100002 | Final Charge | 30 | 1 request(s), melee_attack |
| 21100004 | Combo Smash | 20 | 1 request(s), ranged_attack |
| 21100005 | Combo Drain | 20 | 1 request(s), special_move |
| 21101003 | Body Pressure | 20 | 1 request(s), special_move |
| 21110000 | Combo Critical | 20 | Exercised with a high combo count. Critical rate unverified. |
| 21110002 | Full Swing | 20 | Both Full Swing variants observed. |
| 21110003 | Final Cross | 30 | 1 request(s), melee_attack |
| 21110004 | Combo Fenrir | 30 | 1 request(s), ranged_attack |
| 21110006 | Rolling Spin | 20 | 1 request(s), melee_attack |
| 21110007 | (hidden) Full Swing - Double Swing | 20 | 1 request(s), melee_attack |
| 21110008 | (hidden) Full Swing - Triple Swing | 20 | 1 request(s), melee_attack |
| 21111001 | Smart Knockback | 20 | 1 request(s), special_move |
| 21111005 | Snow Charge | 20 | 1 request(s), special_move |
| 21120001 | High Mastery | 30 | Mastery group comparison below. |
| 21120002 | Over Swing | 30 | Both Over Swing variants observed. |
| 21120004 | High Defense | 30 | Rank loaded. Damage reduction unverified. |
| 21120005 | Final Blow | 30 | 1 request(s), melee_attack |
| 21120006 | Combo Tempest | 30 | 1 request(s), ranged_attack |
| 21120007 | Combo Barrier | 30 | 1 request(s), special_move |
| 21120009 | (hidden) Over Swing - Double Swing | 30 | 7 request(s), melee_attack |
| 21120010 | (hidden) Over Swing - Triple Swing | 30 | 7 request(s), melee_attack |
| 21121000 | Maple Warrior | 30 | 1 request(s), special_move |
| 21121003 | Freeze Standing | 30 | 1 request(s), special_move |
| 21121008 | Hero's Will | 5 | 1 request(s), special_move |

With Polearm Mastery, High Mastery, Combo Critical and High Defense removed together, the character panel showed attack 81–384 and accuracy 260. Restoring the four ranks changed attack to 288–504 and accuracy to 280. This comparison measures the combined change. It does not isolate each skill.
