# OOP Zombie Survival Game (C++ / Raylib)

A top-down survival shooter built for our Object-Oriented Programming course at GUtech.
You move, aim with the mouse and survive waves of zombies that chase you and get stronger each wave.
Some zombies drop loot that lets you choose an upgrade. A guided tutorial runs before the first wave.

> Forked from [OmarAlsalhi/oop-project](https://github.com/OmarAlsalhi/oop-project). Team project, 5 members.

![Game overview](https://kh4l1l-07.github.io/assets/img/oop-overview.jpg)

## Controls
| Input | Action |
|---|---|
| W A S D | Move |
| Left mouse | Shoot toward the cursor |
| Enter | Advance the tutorial |
| 1 / 2 / 3 | Choose an upgrade: heal / ammo / damage |

## Features
- Guided tutorial (intro, movement check, combat practice) driven by a state machine
- Mouse-aimed shooting with fire-rate cooldown and limited ammo
- Zombies chase the player; each wave adds more enemies with more HP and damage
- AABB collision for bullets and enemies, with invincibility frames after the player is hit
- 50% loot drop chance and a pause-and-choose upgrade menu
- HUD: wave counter, ammo, health bar, kill count on death

## OOP design
![Class design](https://kh4l1l-07.github.io/assets/img/oop-class-design.jpg)

- `Entity`: base class (position, size, velocity, HP) with virtual `Draw()` and `Getrect()`
- `Player`, `Enemy`: derived from `Entity`
- `bullet`, `Loot`, `Guide` (tutorial NPC); `Player` owns a `vector<bullet>`
- Operator overloading on `Entity` and `bullet`

## Build
Built with C++17 and Raylib 5.5 (CMake / CLion). Raylib must be installed.

## Team
Omar Alsalhi · Yusuf Al Adawi · Al Khalil Al-Quseimi · Mohammad Rafai · Talib Al Ghafri

**My contributions (Al Khalil):** Player class and mouse-directed shooting, the `Entity` base class and inheritance,
enemy spawning, bullet/enemy and enemy/player collision with invincibility frames, and the loot and upgrade system.
