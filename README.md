# 🎯 Number Quest

**A console number-guessing game written in C** – FOCP-I (C Programming) mini project.

🔗 **Repository:** https://github.com/pushkar26csu023-bit/Number-Quest

## 👥 Team

| Team Name | Member | Roll No. | Role |
|-----------|--------|----------|------|
| SoloWorld | Pushkar Kaushik | 26CSU023 | Game logic, testing and documentation |

## 📖 Description

The computer secretly picks a random number based on the difficulty you choose, and you try to guess it within a limited number of attempts. After every wrong guess the game tells you whether the secret number is **higher or lower**, shows how many attempts are left, and finally displays your result and score.

## ✨ Features

- Three difficulty levels:

  | Level  | Range   | Attempts |
  |--------|---------|----------|
  | Easy   | 1 – 50  | 10 |
  | Medium | 1 – 100 | 7  |
  | Hard   | 1 – 200 | 5  |

- Random secret number generated for every game (`rand()` seeded once with `srand(time(0))`)
- "Too low" / "Too high" hints after each guess
- Attempt tracking with "Attempts left" display
- Win/loss result, attempts used and score (`maxAttempts - attempts + 1`; 0 if you lose)
- Handles invalid menu choices

## 🧠 C Concepts Used

Functions, loops (`while`), conditional statements (`if / else if / else`), `switch`, random number generation (`rand`, `srand`, `time`), `printf` / `scanf`.

## 🛠️ How to Compile and Run

Requires a C compiler such as GCC.

```bash
git clone https://github.com/pushkar26csu023-bit/Number-Quest.git
cd Number-Quest
gcc -Wall -Wextra number_quest.c -o game
./game          # on Windows (MinGW): game.exe
```

## 📸 Screenshots

| Menu | Gameplay (hints) |
|------|------------------|
| ![Menu](screenshots/01_menu.png) | ![Gameplay](screenshots/02_gameplay_hints.png) |

| Win | Loss |
|-----|------|
| ![Win](screenshots/03_win_result.png) | ![Loss](screenshots/04_loss_result.png) |

## 📁 Repository Structure

```
Number-Quest/
├── README.md
├── number_quest.c
├── screenshots/        (menu, gameplay, win, loss, invalid input)
└── docs/               (Project Documentation – DOCX and PDF)
```

## 📝 Project Documentation

See [`docs/Number_Quest_FOCP_Project_Report.docx`](docs/Number_Quest_FOCP_Project_Report.docx) (PDF copy also included).
