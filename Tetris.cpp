#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
#include <conio.h>
#include <windows.h>

using namespace std;

const int WIDTH = 10;
const int HEIGHT = 20;

class Tetris {
private:
    int board[HEIGHT][WIDTH];
    int piece[4][4];
    int pieceX, pieceY;
    int pieceType;
    int score;
    int lines;
    int speed;
    bool gameOver;

    HANDLE console;

    
    const int shapes[7][4][4] = {
        {
            {0, 0, 0, 0},
            {1, 1, 1, 1},
            {0, 0, 0, 0},
            {0, 0, 0, 0}
        },
        {
            {1, 1, 0, 0},
            {1, 1, 0, 0},
            {0, 0, 0, 0},
            {0, 0, 0, 0}
        },
        {
            {0, 1, 0, 0},
            {1, 1, 1, 0},
            {0, 0, 0, 0},
            {0, 0, 0, 0}
        },
        {
            {0, 1, 1, 0},
            {1, 1, 0, 0},
            {0, 0, 0, 0},
            {0, 0, 0, 0}
        },
        {
            {1, 1, 0, 0},
            {0, 1, 1, 0},
            {0, 0, 0, 0},
            {0, 0, 0, 0}
        },
        {
            {1, 0, 0, 0},
            {1, 1, 1, 0},
            {0, 0, 0, 0},
            {0, 0, 0, 0}
        },
        {
            {0, 0, 1, 0},
            {1, 1, 1, 0},
            {0, 0, 0, 0},
            {0, 0, 0, 0}
        }
    };

    void setCursor(int x, int y) {
        COORD pos;
        pos.X = (SHORT)x;
        pos.Y = (SHORT)y;
        SetConsoleCursorPosition(console, pos);
    }

    bool valid(int x, int y, int shape[4][4]) {
        for (int r = 0; r < 4; r++) {
            for (int c = 0; c < 4; c++) {
                if (shape[r][c] == 0)
                    continue;

                int bx = x + c;
                int by = y + r;

                if (bx < 0 || bx >= WIDTH || by >= HEIGHT)
                    return false;

                if (by >= 0 && board[by][bx] != 0)
                    return false;
            }
        }

        return true;
    }

    void spawnPiece() {
        pieceType = rand() % 7;

        for (int r = 0; r < 4; r++)
            for (int c = 0; c < 4; c++)
                piece[r][c] = shapes[pieceType][r][c];

        pieceX = WIDTH / 2 - 2;
        pieceY = 0;

        if (!valid(pieceX, pieceY, piece))
            gameOver = true;
    }

    void lockPiece() {
        for (int r = 0; r < 4; r++) {
            for (int c = 0; c < 4; c++) {
                if (piece[r][c] == 0)
                    continue;

                int bx = pieceX + c;
                int by = pieceY + r;

                if (by >= 0 && by < HEIGHT &&
                    bx >= 0 && bx < WIDTH) {
                    board[by][bx] = pieceType + 1;
                }
            }
        }

        clearLines();

        if (!gameOver)
            spawnPiece();
    }

    void clearLines() {
        int cleared = 0;

        for (int r = HEIGHT - 1; r >= 0; r--) {
            bool full = true;

            for (int c = 0; c < WIDTH; c++) {
                if (board[r][c] == 0) {
                    full = false;
                    break;
                }
            }

            if (full) {
                cleared++;

                for (int row = r; row > 0; row--) {
                    for (int c = 0; c < WIDTH; c++)
                        board[row][c] = board[row - 1][c];
                }

                for (int c = 0; c < WIDTH; c++)
                    board[0][c] = 0;

                r++; 
            }
        }

        if (cleared > 0) {
            const int points[5] = {0, 100, 300, 500, 800};

            score += points[cleared];
            lines += cleared;

            speed = 500 - (lines / 10) * 40;

            if (speed < 100)
                speed = 100;
        }
    }

    void rotatePiece() {
        int rotated[4][4] = {};

        for (int r = 0; r < 4; r++) {
            for (int c = 0; c < 4; c++) {
                rotated[c][3 - r] = piece[r][c];
            }
        }

        if (valid(pieceX, pieceY, rotated)) {
            for (int r = 0; r < 4; r++)
                for (int c = 0; c < 4; c++)
                    piece[r][c] = rotated[r][c];
        }
    }

    void draw() {
        setCursor(0, 0);

        cout << "========== TETRIS ==========\n";

        for (int r = 0; r < HEIGHT; r++) {
            cout << "|";

            for (int c = 0; c < WIDTH; c++) {
                bool filled = board[r][c] != 0;

                for (int pr = 0; pr < 4; pr++) {
                    for (int pc = 0; pc < 4; pc++) {
                        if (piece[pr][pc] != 0 &&
                            pieceY + pr == r &&
                            pieceX + pc == c) {
                            filled = true;
                        }
                    }
                }

                cout << (filled ? "[]" : " .");
            }

            cout << "|\n";
        }

        cout << "+--------------------+\n";
        cout << "Score: " << score
             << "   Lines: " << lines << "\n";

        cout << "Controls: A/D Move | W Rotate\n";
        cout << "S Down | Space Drop | X Quit\n";
        cout << flush;
    }

    void input() {
        while (_kbhit()) {
            int key = _getch();

            if (key == 0 || key == 224) {
                key = _getch();

                if (key == 75 && valid(pieceX - 1, pieceY, piece))
                    pieceX--;
                else if (key == 77 &&
                         valid(pieceX + 1, pieceY, piece))
                    pieceX++;
                else if (key == 80) {
                    if (valid(pieceX, pieceY + 1, piece))
                        pieceY++;
                    else
                        lockPiece();
                }
                else if (key == 72)
                    rotatePiece();

                continue;
            }

            switch (key) {
                case 'a':
                case 'A':
                    if (valid(pieceX - 1, pieceY, piece))
                        pieceX--;
                    break;

                case 'd':
                case 'D':
                    if (valid(pieceX + 1, pieceY, piece))
                        pieceX++;
                    break;

                case 's':
                case 'S':
                    if (valid(pieceX, pieceY + 1, piece))
                        pieceY++;
                    else
                        lockPiece();
                    break;

                case 'w':
                case 'W':
                    rotatePiece();
                    break;

                case ' ':
                    while (valid(pieceX, pieceY + 1, piece))
                        pieceY++;

                    lockPiece();
                    break;

                case 'x':
                case 'X':
                    gameOver = true;
                    break;
            }
        }
    }

public:
    Tetris() {
        console = GetStdHandle(STD_OUTPUT_HANDLE);
        reset();
    }

    void reset() {
        for (int r = 0; r < HEIGHT; r++)
            for (int c = 0; c < WIDTH; c++)
                board[r][c] = 0;

        score = 0;
        lines = 0;
        speed = 500;
        gameOver = false;

        spawnPiece();
    }

    void run() {
        CONSOLE_CURSOR_INFO info;
        GetConsoleCursorInfo(console, &info);
        info.bVisible = false;
        SetConsoleCursorInfo(console, &info);

        while (true) {
            DWORD start = GetTickCount();

            while (!gameOver) {
                draw();
                input();

                if (gameOver)
                    break;

                DWORD elapsed = GetTickCount() - start;

                if (elapsed >= (DWORD)speed) {
                    if (valid(pieceX, pieceY + 1, piece))
                        pieceY++;
                    else
                        lockPiece();

                    start = GetTickCount();
                }

                Sleep(10);
            }

            draw();

            setCursor(0, HEIGHT + 5);
            cout << "\nGAME OVER!\n";
            cout << "Final Score: " << score << "\n";
            cout << "Press R to restart or X to quit.\n";
            cout << flush;

            while (true) {
                int key = _getch();

                if (key == 'r' || key == 'R') {
                    reset();
                    break;
                }

                if (key == 'x' || key == 'X') {
                    info.bVisible = true;
                    SetConsoleCursorInfo(console, &info);
                    return;
                }
            }
        }
    }
};

int main() {
    srand((unsigned int)time(NULL));

    Tetris game;

    cout << "Welcome to Tetris!\n";
    cout << "Press any key to start...";
    _getch();

    system("cls");
    game.run();

    system("cls");
    cout << "Thanks for playing!\n";

    return 0;
} 
