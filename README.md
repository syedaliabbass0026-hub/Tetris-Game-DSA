<div align="center">

=============================================

<h2>TETRIS GAME</h2>

=============================================

</div>

# 🎮 TETRIS GAME
### 🚀 A Classic Block Puzzle Game Developed in C++

<img src="https://img.shields.io/badge/Language-C++-blue?style=for-the-badge&logo=cplusplus" />
<img src="https://img.shields.io/badge/Project-DSA-orange?style=for-the-badge" />
<img src="https://img.shields.io/badge/Platform-Windows-green?style=for-the-badge&logo=windows" />
<img src="https://img.shields.io/badge/Status-Completed-success?style=for-the-badge" />

**Think Fast • Place Smart • Clear Lines • Beat Your High Score!**

</div>



## 📌 About The Project

Welcome to our **Tetris Game**, a console-based game developed
using **C++** as part of our Data Structures and Algorithms (DSA)
Lab project.

The game is inspired by the classic Tetris puzzle game. Players
control falling blocks, arrange them to complete horizontal lines,
and earn points by clearing those lines.

Our project demonstrates the practical use of arrays, algorithms,
object-oriented programming, collision detection, and matrix rotation.



## ✨ Key Features

| ⭐ Feature | 📝 Description |
|---|---|
| 🎲 Random Pieces | Seven different shapes appear randomly. |
| ⬅️ Movement | Move pieces left and right. |
| 🔄 Rotation | Rotate pieces before placing them. |
| ⬇️ Soft Drop | Move pieces downward manually. |
| ⚡ Hard Drop | Instantly drop a piece to the bottom. |
| 🧱 Collision Detection | Prevent pieces from overlapping or leaving the board. |
| 🏆 Scoring System | Earn points by clearing complete lines. |
| 📈 Increasing Speed | Game speed increases as lines are cleared. |
| 💀 Game Over | Detect when no new piece can be placed. |
| 🔁 Restart | Start a new game after Game Over. |



## 🎮 Keyboard Controls

| ⌨️ Key | 🎯 Action |
|---|---|
| A / ← | Move Left |
| D / → | Move Right |
| S / ↓ | Move Down |
| W / ↑ | Rotate Piece |
| SPACE | Hard Drop |
| R | Restart Game |
| X | Exit Game |



## 🛠️ Technologies Used

- 💻 **Programming Language:** C++
- 🧠 **Concept:** Data Structures and Algorithms
- 🏗️ **Programming Approach:** Object-Oriented Programming
- 📦 **Data Structures:** Two-Dimensional Arrays
- 🔄 **Algorithms:** Matrix Rotation, Collision Detection,
  Random Piece Selection and Line Clearing
- 🖥️ **Platform:** Windows Console
- 🔧 **Libraries:** conio.h, windows.h, iostream, cstdlib



## 🧠 DSA Concepts Implemented

Our project demonstrates the following concepts:

1. **Two-Dimensional Arrays:** Used to represent the
   10 × 20 game board and different block shapes.

2. **Matrix Rotation:** Used to rotate the falling blocks.

3. **Collision Detection:** Checks whether a piece can
   move to a new position.

4. **Randomization:** Selects one of seven block shapes.

5. **Row Scanning:** Checks whether a horizontal row
   is completely filled.

6. **Line Clearing:** Removes completed rows and shifts
   the rows above them downward.

7. **Time Complexity:** Analyzes the efficiency of
   important game operations.



## 🏗️ Project Structure

```text
Tetris-Game-DSA/
│
├── Tetris.cpp
│
├── README.md

```



## ⚙️ Installation & Execution

Follow these steps to run the project:

**Step 1:** Clone this repository.

```bash
git clone YOUR_REPOSITORY_LINK
```

**Step 2:** Open the project folder.

```bash
cd Tetris-Game-DSA
```

**Step 3:** Compile the C++ source code using a
compatible Windows C++ compiler.

```bash
g++ Tetris.cpp -o Tetris
```

**Step 4:** Run the program.

```bash
Tetris.exe
```

> ⚠️ Note: This project uses Windows-specific functions
> such as conio.h and Windows API functions. It is
> designed for a Windows console environment.



## 👨‍💻 Our Team

This project is developed collaboratively by the following
team members:

| # | Team Member | Registration Number |
|---|---|---|
| 1 | Muhammad Shamir | 25108322 |
| 2 | Taimoor Javed | 25108323 |
| 3 | Umair Aziz | 25108340 |
| 4 | Abdul Ahad | 25108285 |
| 5 | Fahad Khalid | 25108298 |
| 6 | Syed Ali Abbas | 25108338 |



## 🎯 Project Objectives

- Develop a playable Tetris game using C++.
- Apply Object-Oriented Programming concepts.
- Understand and implement two-dimensional arrays.
- Practice matrix rotation and collision detection.
- Develop scoring and game difficulty mechanisms.
- Improve teamwork and collaborative programming skills.
- Use GitHub for version control and project collaboration.



## 🚀 Future Enhancements

We would like to improve the game in the future by adding:

- 🎨 Colorful graphics and animations.
- ⏸️ Pause and Resume functionality.
- 👀 Next-piece preview.
- 🏆 High-score saving system.
- 🌍 Cross-platform compatibility.
- 📊 Leaderboard system.



## 🤝 Contributions
from pathlib import Path

# (name, registration number, tasks completed)
team = [
    ("Muhammad Shamir", "25108322", "run(), draw() and int main()"),
    ("Taimoor Javed", "25108323", "input() and reset()"),
    ("Umair Aziz", "25108340", "clearLines(), rotatePiece() and draw()"),
    ("Fahad Khalid", "25108298", "valid(), spawnPiece() and lockPiece()"),
    ("Syed Ali Abbas", "25108338", "Tetris class and setCursor()"),
]

# Build the table in Markdown
table = "| Name | Registration No. | Tasks completed |\n|---|---|---|\n"
for name, reg, tasks in team:
    table += f"| {name} | {reg} | {tasks} |\n"

readme = Path("README.md")
text = readme.read_text(encoding="utf-8")

# Place the table just above the References heading
lines = text.splitlines(keepends=True)
for i, line in enumerate(lines):
    if line.startswith("#") and "References" in line:
        lines.insert(i, table + "\n")
        break
else:
    lines.append("\n" + table)

if table not in text:  # avoid adding the table twice
    readme.write_text("".join(lines), encoding="utf-8")
    print("Contributions added to README.md")
else:
    print("Contributions are already in README.md")




## 📚 References

- [C++ Reference](https://en.cppreference.com/)
- [Microsoft Learn](https://learn.microsoft.com/)
- SZABIST DSA Lab Course Material and Lecture Notes.



<div align="center">

## ❤️ THANK YOU FOR VISITING OUR PROJECT!

### 🎮 Keep Playing • Keep Learning • Keep Coding 🚀


</div>

